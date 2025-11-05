#include <iostream>
#include <cctype>
using namespace std;
char to_lower(char c) {
    return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}
void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = consonantCount = 0;
    while (*str) {
        char c = to_lower(*str);
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        str++;
    }
}
int main() {
    char str[1000];
    cin.getline(str, 1000);
    int vowels = 0, consonants = 0;
    countChar(str, vowels, consonants);
    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;
    return 0;
}