#include <stdio.h>
#include <stdlib.h>

#include "map.h"

int main(void) {
	map *m = m_create();

	FILE *fp;
	if ((fp = fopen("input.txt", "r")) == NULL) {
		perror("fopen");
		exit(1);
	}
	int id;
	while (fscanf(fp, "%d", &id) == 1) {
		if (m_set(m, id, m_get(m, id) + 1) == NULL) {
			fprintf(stderr, "ERROR: m_set returned NULL!\n");
			exit(1);
		}
	}

	int running_product = 1;
	for (int i = 0; i < 3; i++) {
		int k, v;
		m_extract_max(m, &k, &v);
		printf("k: %d, v: %d\n", k, v);
		running_product *= k;
	}
	printf("%d\n", running_product);

	running_product = 1;
	for (int i = 0; i < 3; i++) {
		int k, v;
		m_extract_min(m, &k, &v);
		printf("k: %d, v: %d\n", k, v);
		running_product *= k;
	}
	printf("%d\n", running_product);
	return 0;
}
