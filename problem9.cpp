#include <iostream>
using namespace std;
void factorial(int n, int* fact) {
    *fact = 1;
    for (int i = 1; i <= n; i++) {
        *fact *= i;
    }
}
int main() {
    int fact;
    int num;
    cout << "Enter a number: ";
    cin >> num;
    factorial(num, &fact);
    cout << "Factorial is: " << fact << endl;
    return 0;
}
