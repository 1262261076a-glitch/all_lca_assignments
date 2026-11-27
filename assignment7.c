#include <stdio.h>

struct Student
{
    int roll;
    int m1, m2, m3;
    char name[30];
    int total;
    float per;
};

int main()
{
    int i, n;
    printf("--- Student Information ---");
    printf("\nEnter the no. of records: ");
    scanf("%d", &n);

    struct Student strarr[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter the roll no. of student: ");
        scanf("%d", &strarr[i].roll);

        printf("Enter marks of 3 subjects: ");
        scanf("%d%d%d", &strarr[i].m1, &strarr[i].m2, &strarr[i].m3);

        printf("Enter the name of the student: ");
        scanf("%s", strarr[i].name);

        strarr[i].total = strarr[i].m1 + strarr[i].m2 + strarr[i].m3;
        strarr[i].per = strarr[i].total / 3.0;
    }

    printf("\nroll no. |\tname |\tmarks |\ttotal |\tper |\tresult |");

    for (i = 0; i < n; i++)
    {
        printf("\n%d", strarr[i].roll);
        printf("\t%s", strarr[i].name);
        printf("\t%d %d %d", strarr[i].m1, strarr[i].m2, strarr[i].m3);
        printf("\t%d", strarr[i].total);
        printf("\t%.2f", strarr[i].per);

        if (strarr[i].per < 20)
        {
            printf("\tFAIL");
        }
        else
        {
            printf("\tPASS");
        }
    }

    return 0;
}