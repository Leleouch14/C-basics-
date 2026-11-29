#include<stdio.h>
struct book{
    char Title[50];
    char Author[50];
    float Price;
};

int main() {
    struct book arr_book[3];
    for(int i = 0; i < 3; i++){
        scanf("%s %s %f", arr_book[i].Title, arr_book[i].Author, &arr_book[i].Price);
    }
    for(int i = 0; i < 3; i++){
        printf("%s\t%s\t%.2f\n", arr_book[i].Title, arr_book[i].Author, arr_book[i].Price);
    }
    return 0;
}