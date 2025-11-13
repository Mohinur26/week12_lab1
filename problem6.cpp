#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    const int* ptr = arr;
    minVal = *ptr;
    maxVal = *ptr;

    for (int i = 1; i < size; i++) {
        ptr++;
        if (*ptr < minVal)
            minVal = *ptr;
        if (*ptr > maxVal)
            maxVal = *ptr;
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minVal, maxVal;
    findMinMax(arr, n, minVal, maxVal);

    cout << "Minimum value: " << minVal << endl;
    cout << "Maximum value: " << maxVal << endl;

    return 0;
}
