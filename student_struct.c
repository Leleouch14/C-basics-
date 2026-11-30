#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks[3];
    float total;
    float average;
};

int main() {
    struct Student s[5];
    int i, j, topper = 0;

    for(i = 0; i < 5; i++) {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%29s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < 3; j++) {
            printf("Enter marks in subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 3;

        if(s[i].total > s[topper].total) {
            topper = i;
        }
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < 5; i++) {
        printf("\nRoll: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal: %.2f", s[i].total);
        printf("\nAverage: %.2f\n", s[i].average);
    }

    printf("\nTopper: %s", s[topper].name);
    printf("\nHighest Total: %.2f\n", s[topper].total);

    return 0;
}