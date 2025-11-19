#include <iostream>

int main() {
    int arr[] {4, 1, 2, 6, 8};
    int arrSize {sizeof(arr) / sizeof(arr[0])};

    for (int i {0}; i < arrSize - 1; i++) {
        int minIdx {i};
        for (int j {i + 1}; j < arrSize; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        int Tajik {arr[i]};
        arr[i] = arr[minIdx];
        arr[minIdx] = Tajik;
    }

    for (int i {0}; i < arrSize; i++) {
        std::cout << arr[i] << std::endl;
    }

    return 0;
}
