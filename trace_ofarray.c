#include <stdio.h>

struct matrix3x3
{
   int arr[3][3];
};

int main() {
    struct matrix3x3 ar;
    int row = 3, col = 3;
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("enter value for mat[%d][%d]", i, j);
            scanf("%d", &ar.arr[i][j]);
        }
    }
    int trace = 0;
    for(int i = 0; i < row; i++){
        for (int j = 0; j < col; j++)
        {
            if(i == j){
                trace += ar.arr[i][j];
            }
        }
    }
    printf("%d", trace);
}