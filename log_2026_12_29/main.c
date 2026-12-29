#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>

#define BUFF_SIZE 128

int main() {
    printf("hello world!\n");


    int fd = open("/home/apai/klog/log_2026_12_29/random-text.txt", O_RDONLY);
    if (fd < 0) {
        printf("no file found: fd %d\n", fd);
        return -1;
    }

    printf("fd %d was found\n", fd);

    char buff[BUFF_SIZE];
    ssize_t bytes ;


    while ((bytes = read(fd, buff, sizeof(buff) - 1)) > 0){
        buff[BUFF_SIZE] = '\0';
        printf("%s\n", buff);
        printf("\n------------------------\n ");
    }

    int fd_c = close(fd);
    if (fd_c == EBADF) {
        printf("failed to close file descriptor\n");
        return -1;
    } else if (fd_c == 0) {
        printf("closed successfully\n");
    } else {
        printf("unexpected error: %d", fd_c);
        return -1;
    }



    return 0;
}


