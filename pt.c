#include <stdio.h>

int main() {
    int arr[3] = {1, 2, 3};
    int *p = arr; // here it means the pt points to arr[0]

    // for (int i = 0; i < 3; i++) {
    //     // Using pointer arithmetic to access elements
    //     printf("Element %d: %d (at address %p)\n", i, (p + i), (p + i));
    //     // *(p+i) ---> % d  prints out the actual int value
    //     // *(p+i) --> %p prints out the memory address
    // }
    int largest = 0;
    int *max_ptr = NULL;
    int second = 0; 
    for (int i = 0; i < 3; i++){
        int val = *(p+i);
        if(val > largest) largest = val;
        max_ptr = (p+i);
    }
    // here we first found the largest elememt.
    //then we used anotjer ptr to point towards the largest element and then 
    //finally set the value of that ptr to be 0 ensuring the largest element is gone!!!
    printf(" largest number is %d \n", largest);
    *max_ptr = 0;
    for (int i = 0; i < 3; i++){
        int val = *(p+i);
        if(val > second) second = val;
    }
    printf("second largest number is %d", second);

    return 0;
}