#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks[3];
    float total;
    float percentage;
    char result[10];
};

int main() {
    struct Student s[100];
    int n, i, j;
    int pass;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details for student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        s[i].total = 0;
        pass = 1;

        for(j = 0; j < 3; j++) {
            printf("Enter marks of subject %d:\n ", j + 1);
            scanf("%f", &s[i].marks[j]);

            s[i].total += s[i].marks[j];

            if(s[i].marks[j] < 40) {
                pass = 0;
            }
        }

        s[i].percentage = s[i].total / 3;

        if(pass == 1)
            sprintf(s[i].result, "Pass");
        else
            sprintf(s[i].result, "Fail");
    }

    printf("\nStudent Results\n");

    for(i = 0; i < n; i++) {
        printf("\nName: %s", s[i].name);
        printf("\nRoll No: %d", s[i].roll);

        printf("\nMarks: ");
        for(j = 0; j < 3; j++) {
            printf("%.2f ", s[i].marks[j]);
        }

        printf("\nTotal: %.2f", s[i].total);
        printf("\nPercentage: %.2f", s[i].percentage);
        printf("\nResult: %s\n", s[i].result);
    }

    return 0;
}
