#include <iostream>
#include <string>
using namespace std;
int main() {
    int n, x = 0;
    cin >> n;
    cin.ignore(); // consume newline
    for (int i = 0; i < n; i++) {
        string op;
        getline(cin, op);
        if (op.find("++") != string::npos) x++;
        else if (op.find("--") != string::npos) x--;
    }
    cout << x << endl;
    return 0;
}