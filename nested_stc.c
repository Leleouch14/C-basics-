#include <stdio.h>

struct address
{
    char city[50];
    int pincode;
};
struct person {
    char name[50];
    int age;
    struct address addr;
};
int main() {
    struct person p[3];
    
    for(int i = 0; i < 3; i++){
        printf("enter the name, age, city and pincode for person %d \n", i+1);
        scanf("%49s %d  %49s %d", p[i].name, &p[i].age, p[i].addr.city, &p[i].addr.pincode);
    }
    for(int i = 0; i < 3; i++){
        printf("the details of person %d are \n", i+1);
        printf("%49s %d  %49s %d \n", p[i].name, p[i].age, p[i].addr.city, p[i].addr.pincode);
    }
}