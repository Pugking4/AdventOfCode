#include <stdio.h>
#include <stdlib.h>

#include "robot.h"

#define MAX_DATA_LEN 1000

int main(void) {
	FILE *fp;
	if ((fp = fopen("input.txt", "r")) == NULL) {
		perror("fopen");
		exit(1);
	}

	fseek(fp, 0L, SEEK_END);
	size_t input_size = ftell(fp);
	rewind(fp);

	char buffer[input_size + 1];
	size_t bytes_read = fread(buffer, 1, input_size, fp);
	buffer[bytes_read] = '\0';

	// part 1
	printf("Distance: %d\n", calculate_distance(buffer, bytes_read));

	// part 2
	waypoint_sort(buffer);
	printf("Long distance: %d\n", calculate_distance(buffer, bytes_read));
	return 0;
}
