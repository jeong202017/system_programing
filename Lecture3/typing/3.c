#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>

int main(void) {
    uid_t uid, euid;

    uid = getuid();
    euid = geteuid();
    printf("[Init] UID: %d, EUID: %d\n", (int)uid, (int)euid); // 형변환 추가 (경고 제거용)

    seteuid(getuid()); // Set EUID to UID
    int cur_euid = (int)geteuid();
    printf("[seteuid(uid)] UID=%d, EUID=%d\n", (int)uid, (int)cur_euid);

    seteuid(euid); // Restore EUID to original EUID
    cur_euid = (int)geteuid();
    printf("[seteuid(euid)] UID=%d, EUID=%d\n", (int)uid, (int)cur_euid);

    return 0;
}