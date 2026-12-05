#include <stdio.h>
void getMinMax(int *arr, int n, int *min, int *max) {
    if (n <= 0) return;
    *min = arr[0];
    *max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < *min) {
            *min = arr[i];
        }
        if (arr[i] > *max) {
            *max = arr[i];
        }
    }
}
int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 1;
    }
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int min, max;
    getMinMax(arr, n, &min, &max);
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    return 0;
}