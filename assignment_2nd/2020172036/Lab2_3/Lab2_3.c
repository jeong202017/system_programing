#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
	if (argc != 3) {
		write(2, "Usage: ./Lab2_3.out <input_file> <output_file>\n", 46);
		exit(1);
	}

	int rfd = open(argv[1], O_RDONLY);
	if (rfd == -1) {
		perror("open input");
		exit(1);
	}
	int wfd = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0644);
	if (wfd == -1) {
		perror("open output");
		close(rfd);
		exit(1);
	}

	unsigned char buf[3];
	ssize_t n;
	char numstr[16];
	while ((n = read(rfd, buf, 3)) == 3) {
		// 3바이트를 정수로 변환
		unsigned int num = (buf[0] << 16) | (buf[1] << 8) | buf[2];
		int len = snprintf(numstr, sizeof(numstr), "%u\n", num);
		write(wfd, numstr, len);
	}

	if (n != 0 && n != 3) {
		write(2, "파일 끝이 3바이트 단위가 아닙니다.\n", 38);
	}

	close(rfd);
	close(wfd);
	return 0;
}
