#include <Windows.h>
#include <stdio.h>
#include <unistd_uw.h>

int main(int argc, char **argv) {
    int pid = fork();
    if (pid < 0) {
        printf("fork failed!\n");
        return 1;
    }
    if (pid == 0) {
        // 创建一个文件夹试试，表示我来过。
        CreateDirectoryW(L"child_process_dir", NULL);
        // 这个好像显示不出来。
        printf("Child process\n");
    } else {
        printf("Parent process, child PID: %d\n", pid);
    }
    return 0;
}
