#include <stdio.h>

int COMPARE(int x, int y) {
    if (x < y) return -1;
    else if (x == y) return 0;
    else return 1;
}

int binary_search(int list[], int target, int left, int right) {
    if (left > right) return -1;
    int mid = left + (right - left) / 2;
    int cmp = COMPARE(list[mid], target);
    if (cmp == 0) return mid;
    else if (cmp < 0) return binary_search(list, target, mid + 1, right);
    else return binary_search(list, target, left, mid - 1);
}

int main() {
    int list[] = {1, 2, 3, 4, 5, 6, 7, 10, 11, 17, 20, 23, 25, 29, 31};
    int target, idx;
    scanf("%d", &target);

    idx = binary_search(list, target, 0, 14);
    
    if (idx < 0) 
        printf("there is no target\n");
    else 
        printf("the target is at %d\n", idx);
    
    return 0;
}
