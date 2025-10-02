#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	FILE *fp;
	int i;
	if (argc != 2) {
		fprintf(stderr, "Usage: %s <output_file>\n", argv[0]);
		return 1;
	}
	fp = fopen(argv[1], "wb");
	if (fp == NULL) {
		perror("fopen");
		exit(1);
	}
	for (i = 1; i <= 100; i++) {
		if (fwrite(&i, sizeof(int), 1, fp) != 1) {
			perror("fwrite");
			fclose(fp);
			exit(1);
		}
	}
	fclose(fp);
	printf("%s 파일에 1~100까지의 정수를 이진형태로 저장했습니다.\n", argv[1]);
	return 0;
}
