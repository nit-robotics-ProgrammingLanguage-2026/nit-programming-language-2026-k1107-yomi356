#include <stdio.h>

int main(void)
{
    FILE *fp;
    char buf[1024];
    size_t size;
    int idx;

    fp = fopen("sample.bin", "rb");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    size = fread(buf, 1, sizeof(buf), fp);

    scanf("%d", &idx);

    if (idx < 0 || idx >= (int)size) {
        printf("NG\n");
    } else {
        printf("%02x\n", buf[idx]);
    }

    fclose(fp);

    return 0;
}