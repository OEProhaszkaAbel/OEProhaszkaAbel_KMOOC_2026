#include <stdio.h>
#include <string.h>

char* destCity(char*** paths, int pathsSize, int* pathsColSize);

int main()
{
	char** paths[] = {
		(char* []) {
		"London", "New York"
	},
		(char* []) {
		"New York", "Lima"
	},
		(char* []) {
		"Lima", "Sao Paulo"
	}};
	int pathsSize = 3;
	int pathsColSize[] = { 2, 2, 2 };

	char* destination = destCity(paths, pathsSize, pathsColSize);

	printf("Destination city: %s\n", destination);

	return 0;
}

char* destCity(char*** paths, int pathsSize, int* pathsColSize) {
	// The destination is the one city that never appears as a source
	for (int i = 0; i < pathsSize; i++) {
		char* dest = paths[i][1];
		int isSource = 0;
		for (int j = 0; j < pathsSize; j++) {
			if (strcmp(dest, paths[j][0]) == 0) {
				isSource = 1;
				break;
			}
		}
		if (!isSource) return dest;
	}
	return "";
}