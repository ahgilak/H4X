#include "user.h"

int cmd_ppid(char **argv, int argc)
{
    int ppid = getppid();
    
    if (ppid < 0) {
        uputs("error: unable to retrieve parent process id.\n");
        return -1;
    } else {
        uprintf("parent process id: %d\n", ppid);
        return 0;
    }
}
