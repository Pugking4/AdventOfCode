//
// Created by pugking4 on 3/12/26.
//

#include "map.h"

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

map* m_create(void) {
	map *m = malloc(sizeof(map));
	m->head = NULL;
	return m;
}

void m_destroy(map *m) {
	entry *e = m->head;
	while (e != NULL) {
		entry *next = e->next;
		free(e);
		e = next;
	}
}

/// if entry doesn't exist, return 0
int m_get(map *m, int key) {
	entry *e = m->head;
	while (e != NULL) {
		if (e->key == key) return e->value;
		e = e->next;
	}

	return 0;
}

entry* m_set(map* m, int key, int value) {
	entry *e = m->head;
	entry *e_prev = e;
	while (e != NULL) {
		if (e->key == key) {
			e->value = value;
			return e;
		}
		e_prev = e;
		e = e->next;
	}

	if ((e = malloc(sizeof(entry))) == NULL) return NULL;
	e->key = key;
	e->value = value;
	e-> next = NULL;
	if (e_prev != NULL) e_prev->next = e;
	else m->head = e;
	return e;
}

void m_print(map* m) {
	entry *e = m->head;
	while (e != NULL) {
		printf("k: %d, v: %d\n", e->key, e->value);
		e = e->next;
	}
}

void m_extract_max(map *m, int *key, int *value) {
	entry *e = m->head;
	entry *e_prev = e;
	entry *current_max = e;
	entry *max_prev = NULL;
	while (e != NULL) {
		if (e->value > current_max->value) {
			current_max = e;
			max_prev = e_prev;
		}
		e_prev = e;
		e = e->next;
	}

	*value = current_max->value;
	*key = current_max->key;
	max_prev->next = current_max->next;
	free(current_max);
}

void m_extract_min(map *m, int *key, int *value) {
	entry *e = m->head;
	entry *e_prev = e;
	entry *current_min = e;
	entry *min_prev = NULL;
	while (e != NULL) {
		if (e->value < current_min->value) {
			current_min = e;
			min_prev = e_prev;
		}
		e_prev = e;
		e = e->next;
	}

	*value = current_min->value;
	*key = current_min->key;
	min_prev->next = current_min->next;
	free(current_min);
}