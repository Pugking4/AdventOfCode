//
// Created by pugking4 on 3/12/26.
//

#ifndef DAY2_ROBOT_H
#define DAY2_ROBOT_H

#define TOTAL_WAYPOINTS 6
#include <stdlib.h>
#include <string.h>

typedef enum {
	RED,
	ORANGE,
	YELLOW,
	GREEN,
	BLUE,
	VIOLET
} Waypoint;

typedef struct {
	Waypoint current_location;
} robot;

int calculate_distance(char *s, size_t size);

// part 1
int move_to(robot *r, Waypoint target);
Waypoint ctow(char c);

// part 2
int waypoint_cmp(const void *a, const void *b);
void waypoint_sort(char *s);



#endif //DAY2_ROBOT_H
