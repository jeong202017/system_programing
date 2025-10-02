#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
    int rfd, wfd, n, i;
    char buf[1024];

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <input_file> <output_file>\n", argv[0]);
        exit(1);
    }

    rfd = open(argv[1], O_RDONLY);
    if(rfd == -1) {
        perror("Open input file");
        exit(1);
    }

    wfd = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (wfd == -1) {
        perror("Open output file");
        close(rfd);
        exit(1);
    }

    while ((n = read(rfd, buf, sizeof(buf))) > 0) {
        for (i = 0; i < n; i++) {
            if (buf[i] >= 'a' && buf[i] <= 'z')
                buf[i] = buf[i] - 'a' + 'A';
            else if (buf[i] >= 'A' && buf[i] <= 'Z')
                buf[i] = buf[i] - 'A' + 'a';
        }
        if (write(wfd, buf, n) != n) {
            perror("Write");
            close(rfd);
            close(wfd);
            exit(1);
        }
    }

    if (n == -1) perror("Read");

    close(rfd);
    close(wfd);
    return 0;
}
