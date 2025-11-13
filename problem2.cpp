#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    cin >> a >> b;
    swapNums(&a, &b);
    cout << "a=" << a << ", b=" << b << endl;
    return 0;
}
