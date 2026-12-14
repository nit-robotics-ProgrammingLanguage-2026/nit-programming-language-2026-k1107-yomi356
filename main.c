#include <stdio.h>

#define MAX_SIZE 1024

int main(void)
{
    FILE *fp;
    unsigned char buf[MAX_SIZE];  /* 符号なしで読む → 符号拡張しない */
    size_t size;
    int idx;

    fp = fopen("sample.bin", "rb");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    /* 実際に読めたバイト数を size に入れる */
    size = fread(buf, 1, MAX_SIZE, fp);

    if (scanf("%d", &idx) != 1) {
        fclose(fp);
        return 0;
    }

    if (idx >= 0 && idx < (int)size) {
        printf("%02x\n", buf[idx]);
    } else {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}