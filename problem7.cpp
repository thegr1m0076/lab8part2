#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    int freq[26] = {0};
    for (char c : s) {
        freq[c - 'A']++;
    }
    int unique = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] == 1) unique++;
    }
    cout << unique << endl;
    return 0;
}