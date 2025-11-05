#include <iostream>
#include <string>
using namespace std;
void search(string& s, char& key) {
    bool found = false;
    for (char c : s) {
        if (c == key) {
            found = true;
            break;
        }
    }
    cout << (found ? "Found" : "Not found") << endl;
}
int main() {
    char key;
    string s;
    cin >> key;
    cin.ignore();
    getline(cin, s);
    search(s, key);
    return 0;
}