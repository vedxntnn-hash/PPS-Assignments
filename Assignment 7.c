#include <stdio.h>

#define MAX_STUDENTS 100
#define SUBJECTS 3

struct Student {
    int rollNo;
    char name[50];
    int marks[SUBJECTS];
    int total;
    float percentage;
};

int main(void)
{
    struct Student students[MAX_STUDENTS];
    int n;

    printf("Enter the number of students (1-%d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        students[i].total = 0;

        printf("\nEnter details for student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &students[i].rollNo);

        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);

        for (int j = 0; j < SUBJECTS; j++) {
            printf("Marks for subject %d: ", j + 1);
            scanf("%d", &students[i].marks[j]);
            students[i].total += students[i].marks[j];
        }

        students[i].percentage =
            (students[i].total / 300.0f) * 100.0f;
    }

    printf("\nRoll No  Name                 Subject 1  Subject 2  Subject 3  Total  Percentage\n");

    for (int i = 0; i < n; i++) {
        printf("%-8d %-20s %-10d %-10d %-10d %-6d %.2f%%\n",
               students[i].rollNo,
               students[i].name,
               students[i].marks[0],
               students[i].marks[1],
               students[i].marks[2],
               students[i].total,
               students[i].percentage);
    }

    return 0;
}
