#include <stdio.h>

int main() {
    FILE *fp1, *fp2;
    char source[100], dest[100];
    int ch;

    printf("Enter source file name: ");
    scanf("%s", source);

    printf("Enter destination file name: ");
    scanf("%s", dest);

    fp1 = fopen(source, "r");
    if (fp1 == NULL) {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    fp2 = fopen(dest, "w");
    if (fp2 == NULL) {
        printf("Error: Cannot open destination file.\n");
        fclose(fp1);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully.\n");

    return 0;
}