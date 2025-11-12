#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i, j, k;
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
                j--;
            }
        }
    }
    return size;
}

int main() {
    int numbers[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = sizeof(numbers) / sizeof(int);
    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    size = removeDuplicates(numbers, size);
    printf("\nMang sau khi loai bo trung lap: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\nKich thuoc moi cua mang: %d\n", size);
    return 0;
}
