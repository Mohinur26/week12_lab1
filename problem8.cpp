#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int len = 0;
    while (*c) {
        len++;
        c++;
    }
    return len;
}

int main() {
    char str[100];
    cin.getline(str, 100);
    cout << cstrLength(str);
    return 0;
}
