#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <direct.h>

int main(void)
{
    FILE* fptr1, * fptr2;
    int ch;
    char cwd[512];

    if (_getcwd(cwd, sizeof(cwd)) != NULL)
        printf("目前工作目錄: %s\n", cwd);

    fptr1 = fopen("welcome.txt", "r");
    if (fptr1 == NULL)
    {
        perror("開啟 welcome.txt 失敗");
        system("pause");
        return 1;
    }

    fptr2 = fopen("output.txt", "w");
    if (fptr2 == NULL)
    {
        perror("建立 output.txt 失敗");
        fclose(fptr1);
        system("pause");
        return 1;
    }

    while ((ch = getc(fptr1)) != EOF)
        putc(ch, fptr2);

    fclose(fptr1);
    fclose(fptr2);
    printf("檔案拷貝完成!!\n");

    system("pause");
    return 0;
}