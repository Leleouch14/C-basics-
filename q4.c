#include <stdio.h>

struct Employee {
    char name[50];
    float basicSalary;
};

void giveRaise(struct Employee *e, float percent) {
    e->basicSalary += e->basicSalary * (percent / 100.0f);
}
int main() {
    struct Employee emp[3];
    float percent;
    for (int i = 0; i < 3; i++) {
        printf("Enter name and basic salary for employee %d: ", i + 1);
        scanf(" %49[^\n]", emp[i].name);
        scanf("%f", &emp[i].basicSalary);
    }
    printf("\nEnter raise percentage: ");
    scanf("%f", &percent);
    for (int i = 0; i < 3; i++) {
        giveRaise(&emp[i], percent);
    }
    printf("\n--- Updated Salaries ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Name: %s | New Salary: %.2f\n", emp[i].name, emp[i].basicSalary);
    }
    return 0;
}