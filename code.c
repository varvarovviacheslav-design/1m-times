#include <stdio.h>

int main(void) {
    FILE *fp = fopen("output1.txt", "w");
    if (fp == NULL) {
        perror("Ошибка открытия файла");
        return 1;
    }

    for (int i=0;i<1000000;++i)
    {
        fprintf(fp, "Vararov Viacheslav\n");
    }
    fclose(fp);
    
    fp = fopen("output1.txt", "r");
    if (fp == NULL) {
        perror("Ошибка открытия файла для чтения");
        return 1;
    }

    char buffer[256];
    long count = 0;
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        count++;
    }

    fclose(fp);

    printf("Количество строк в файле: %ld\n", count);
    
    return 0;
}
