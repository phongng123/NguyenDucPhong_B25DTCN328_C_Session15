#include <stdio.h>

int findLeastFrequent(int arr[], int size) {
    int i, j;
    int minFreq = size + 1;
    int leastElement = arr[0];
    for (i = 0; i < size; i++) {
        int count = 1;
        for (j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        int isFirst = 1;
        for (j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                isFirst = 0;
                break;
            }
        }
        if (isFirst && count < minFreq) {
            minFreq = count;
            leastElement = arr[i];
        }
    }
    return leastElement;
}

int main() {
    int numbers[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(numbers) / sizeof(int);
    int least = findLeastFrequent(numbers, size);
    int freq = 0;
    for (int i = 0; i < size; i++) {
        if (numbers[i] == least)
            freq++;
    }
    printf("Phan tu it xuat hien nhat: %d, so lan xuat hien: %d\n", least, freq);
    return 0;
}

