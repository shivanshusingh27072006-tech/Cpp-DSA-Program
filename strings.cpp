#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    string reversed = word;
    reverse(reversed.begin(), reversed.end());
    cout << (word == reversed ? "Palindrome" : "Not a palindrome") << '\n';
}
