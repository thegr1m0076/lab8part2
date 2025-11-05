#include <iostream>
#include <string>
#include <cctype>
using namespace std;
string minimizeChanges(string word) {
    int upper = 0, lower = 0;
    for (char c : word) {
        if (isupper(c)) upper++;
        else if (islower(c)) lower++;
    }
    if (upper > lower) {
        for (char& c : word) c = toupper(c);
    } else {
        for (char& c : word) c = tolower(c);
    }
    return word;
}
int main() {
    string word;
    cin >> word;
    cout << minimizeChanges(word) << endl;
    return 0;
}