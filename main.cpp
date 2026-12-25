// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 8 - Task 3: Palindrome String Check

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);

    string clean = "";
    for (char ch : text) {
        if (ch != ' ') {
            clean += tolower(ch);
        }
    }

    bool isPalindrome = true;
    int n = clean.length();
    for (int i = 0; i < n / 2; i++) {
        if (clean[i] != clean[n - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome) {
        cout << "It is a palindrome." << endl;
    } else {
        cout << "It is not a palindrome." << endl;
    }
    return 0;
}
