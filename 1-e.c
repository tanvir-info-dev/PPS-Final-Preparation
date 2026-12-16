#include <stdio.h>

int sum(int a[], int n) {
    if (n == 0)
        return 0;

    int result = a[n-1] + sum(a, n-1);

    printf("%d + previous = %d\n",
           a[n-1], result);

    return result;
}

int main() {
    int arr[] = {2, 4, 6};

    printf("Total = %d\n", sum(arr, 3));

    return 0;
}