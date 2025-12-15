#include <stdio.h>

int main() {
    int a[50], n, i;
    int *p;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    p = a;

    printf("Square of each element:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", (*p) * (*p));
        p++;
    }

    return 0;
}