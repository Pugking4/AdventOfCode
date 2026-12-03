//
// Created by pugking4 on 3/12/26.
//

#include "robot.h"

#include <stdio.h>

int move_to(robot *r, Waypoint target) {
	// set location
	Waypoint current_location = r->current_location;
	r->current_location = target;

	// distance calc
	return (current_location >= target) ? TOTAL_WAYPOINTS - current_location + target : target - current_location;
}

Waypoint ctow(char c) {
	switch (c) {
		case 'r':
			return RED;
		case 'o':
			return ORANGE;
		case 'y':
			return YELLOW;
		case 'g':
			return GREEN;
		case 'b':
			return BLUE;
		case 'v':
			return VIOLET;
		default:
			return -1;
	}
}

int calculate_distance(char *s, size_t size) {
	robot r;
	r.current_location = RED;
	int total_distance = 0;
	for (int i = 0; i < size; i++) {
		char c = s[i];
		Waypoint location;
		if ((location = ctow(c)) == -1) {
			fprintf(stderr, "ERROR: provided char was not a valid waypoint '%c'\n", c);
			exit(1);
		}

		total_distance += move_to(&r, location);
	}
	return total_distance;
}

int waypoint_cmp(const void *a, const void *b) {
	char ca = *(const char *)a;
	char cb = *(const char *)b;

	// rig r to always be at bottom
	if (ca == 'r' && cb != 'r') return -1;
	if (cb == 'r' && ca != 'r') return 1;

	int wa = ctow(ca);
	int wb = ctow(cb);

	return wb - wa;
}

void waypoint_sort(char *s) {
	size_t elements = strlen(s);
	printf("DEBUG: before %s\n", s);
	qsort(s, elements, sizeof(char), &waypoint_cmp);
	printf("DEBUG: after %s\n", s);
}