#include <iostream>
#include <map>
using namespace std;

int main() {
    string s;
    cout << "Enter text: ";
    getline(cin, s);

    map<char, int> freq;
    for (char c : s) freq[c]++;

    for (auto p : freq)
        cout << "'" << p.first << "' = " << p.second << endl;
    return 0;
}
