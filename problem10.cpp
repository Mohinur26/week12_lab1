#include <iostream>
using namespace std;

void countChar(const char* str, int& vowels, int& consonants) {
    vowels = consonants = 0;
    while (*str) {
        char ch = *str;
        if (ch >= 'A' && ch <= 'Z') ch += 32;
        if (ch >= 'a' && ch <= 'z') {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowels++;
            else
                consonants++;
        }
        str++;
    }
}

int main() {
    char str[100];
    cin.getline(str, 100);
    int v, c;
    countChar(str, v, c);
    cout << "vowels: " << v << endl;
    cout << "consonants: " << c << endl;
    return 0;
}
