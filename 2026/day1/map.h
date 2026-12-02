//
// Created by pugking4 on 3/12/26.
//

#ifndef DAY1_MAP_H
#define DAY1_MAP_H

typedef struct entry {
	struct entry *next;
	int key;
	int value;
} entry;

/// specifically only used for occurrence counts of integers (holy over-complicated linked list :) ).
typedef struct map {
	entry *head;
} map;

map* m_create(void);
void m_destroy(map *m);
int m_get(map *m, int key);
entry* m_set(map* m, int key, int value);
void m_print(map* m);

void m_extract_max(map *m, int *key, int *value);
void m_extract_min(map *m, int *key, int *value);

#endif //DAY1_MAP_H
