#include <iostream>
#include <cstring>
using namespace std;

void reverse(char s[]) {
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
    cout << s << endl;
}
int main() {
    char s[1000];
    cin.getline(s, 1000);
    reverse(s);
    return 0;
}