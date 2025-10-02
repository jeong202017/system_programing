#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
	if (argc != 4) {
		fprintf(stderr, "Usage: %s <input_bin> <output_txt> <student_id>\n", argv[0]);
		return 1;
	}

	FILE *fin = fopen(argv[1], "rb");
	if (!fin) {
		perror("fopen input");
		return 1;
	}
	FILE *fout = fopen(argv[2], "w");
	if (!fout) {
		perror("fopen output");
		fclose(fin);
		return 1;
	}

	// 마지막 파라미터 끝자리 확인
	char *id = argv[3];
	int len = strlen(id);
	char last = id[len-1];
	int even = ((last - '0') % 2 == 0);

	int num, count = 0, sum = 0;
	double avg = 0.0;

	// 파일 크기 구하기
	fseek(fin, 0, SEEK_END);
	long filesize = ftell(fin); // 바이트 단위 파일 크기 - ftell : 파일 포인터 위치 반환
	int total = filesize / sizeof(int); // 총 정수 개수
	rewind(fin); // 파일 포인터 처음으로 되돌리기

	// 짝수: 2,4,6,... 홀수: 1,3,5,...
	int start = even ? 1 : 0; // 0-based index: 짝수면 2번째(1), 홀수면 1번째(0)
	for (int i = start; i < total; i += 2) {
		fseek(fin, i * sizeof(int), SEEK_SET);
		if (fread(&num, sizeof(int), 1, fin) == 1) {
			fprintf(fout, "%d\n", num);
			count++;
			sum += num;
		}
	}
	if (count > 0) avg = (double)sum / count;

	fprintf(fout, "개수: %d\n", count);
	fprintf(fout, "합: %d\n", sum);
	fprintf(fout, "평균: %.2f\n", avg);

	fclose(fin);
	fclose(fout);
	printf("%s에 결과를 출력했습니다.\n", argv[2]);
	return 0;
}
