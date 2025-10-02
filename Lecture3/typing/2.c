#include <unistd.h>
#include <stdio.h>

int main(void) {
	printf("Clock Tick : %ld\n", sysconf(_SC_CLK_TCK));
	// printf("Max Open File : %ld\n", sysconf(_SC_OPEN_MAX)); // 출력값 1024 >> 강의자료 기준 출력값 : 65536
	// printf("Max Open File : %ld\n", sysconf(_POSIX_OPEN_MAX)); // 
	printf("Max Open File : %ld\n", sysconf(_SC_OPEN_MAX));
	printf("Max Login Name Length : %ld\n", sysconf(_SC_LOGIN_NAME_MAX));

	return 0;
}