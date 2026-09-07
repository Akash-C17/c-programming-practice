#include <stdio.h>

int main() {
    int a, i, j;

    printf("Enter the array size: ");
    scanf("%d", &a);

    int arr[a];

    for (i = 0; i < a; i++) {
        printf("Enter the element: ");
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < a; i++) {
        for (j = i + 1; j < a; j++) {

            if (arr[i] == arr[j]) {

                // Remove one duplicate
                for (int k = j; k < a - 1; k++) {
                    arr[k] = arr[k + 1];
                }

                a--;       // array size becomes smaller
                j--;       // check this position again
            }
        }
    }

    printf("Array after removing duplicates: ");

    for (i = 0; i < a; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}