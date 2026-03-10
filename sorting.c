#include <stdio.h>

void sort(int list[], int n) {
    int i = 0, j = 0, min = 0, temp = 0;
   
    for (i = 0; i < n - 1; i++) {
        // find the minimum of list[i] through list[n-1]
        min = i;
        for (j = i + 1; j < n; j++) {
            if (list[j] < list[min])
                min = j;
        }
        // exchange list[i] and list[min]
        temp = list[i];
        list[i] = list[min];
        list[min] = temp;
    }
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int list[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &list[i]);
    }
    sort(list, n);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", list[i]);
    }
    printf("\n");
    return 0;
}