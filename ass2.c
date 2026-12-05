#include <stdio.h>
#include <stdbool.h>

bool isAutomorphic(int n ){
    if(n < 0) n = -n;
    int sq = 0;
    sq = n * n;
    while (n > 0){
        if(n % 10 != sq % 10){
            return false;
        }
        n /= 10;
        sq /= 10;
    }
    return true;
}
int main() {
    int n = 0;
    printf("enter the number \n");
    scanf("%d", &n);
    printf("%d \n", n);
    isAutomorphic(n) ? printf("the number is automorphic") : printf("not automorphic");
}   
