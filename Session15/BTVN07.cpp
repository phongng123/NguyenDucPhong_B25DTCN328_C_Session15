#include <stdio.h>

int binarySearch(int arr[], int size, int key) {
    int left = 0;
    int right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int numbers[] = {1, 6, 12, 21, 23, 32, 36, 87};
    int size = sizeof(numbers) / sizeof(int);
    int key = 23;
    int result = binarySearch(numbers, size, key);
    if (result != -1)
        printf("Tim thay %d tai chi so %d\n", key, result);
    else
        printf("Khong tim thay %d trong mang\n", key);
    return 0;
}
