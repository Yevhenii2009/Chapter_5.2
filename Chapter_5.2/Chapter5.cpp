#include "Chapter5.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;
// Exercise 5.11
// Count how many vowels appear in input.
void ex5_11() {
    cout << "\n[5.11] Counting vowels...\n";
    char c;
    size_t count = 0;
    cout << "Enter text (ctrl+z to stop): ";
    while (cin >> c) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            ++count;
        }
    }
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Vowel count: " << count << "\n";
}
// Exercise 5.12
// Count "ff", "fl", "fi"
void ex5_12() {
    cout << "\n[5.12] Counting ff / fl / fi...\n";
    char prev = 0, c;
    int ff = 0, fl = 0, fi = 0;

    cout << "Enter text (use ctrl+z to stop): ";
    while (cin >> c) {
        if (prev == 'f') {
            if (c == 'f') ++ff;
            else if (c == 'l') ++fl;
            else if (c == 'i') ++fi;
        }
        prev = c;
    }
    cin.clear(); cin.ignore(9999, '\n');

    cout << "ff=" << ff << " fl=" << fl << " fi=" << fi << "\n";
}

// Exercise 5.13
// Rewrite messy if to switch
void ex5_13() {
    cout << "\n[5.13] Demonstration switch...\n";
    int x;
    cout << "Enter number 1-3: ";
    cin >> x;

    switch (x) {
    case 1: cout << "One\n"; break;
    case 2: cout << "Two\n"; break;
    case 3: cout << "Three\n"; break;
    default: cout << "Other\n";
    }
}
//Exercise 5.14
//Count longest sequence of repeated words

void ex5_14() {
    cout << "\n[5.14] Longest repeated word...\n";

    string word, prev, bestWord;
    int count = 1, best = 1;

    cout << "Enter words: ";
    while (cin >> word) {
        if (word == prev) {
            ++count;
            if (count > best) {
                best = count;
                bestWord = word;
            }
        }
        else {
            count = 1;
        }
        prev = word;
    }
    cin.clear(); cin.ignore(9999, '\n');

    if (best > 1)
        cout << "Longest repeat: " << bestWord << " × " << best << "\n";
    else
        cout << "No repeats.\n";
}
// Exercise 5.15
// Rewrite while → for

void ex5_15() {
    cout << "\n[5.15] for-loop version...\n";

    for (int i = 0; i < 5; ++i) {
        cout << "i=" << i << "\n";
    }
}
// Exercise 5.16
// Convert for → while and while → for

void ex5_16() {
    cout << "\n[5.16] Conversions...\n";

    cout << "for -> while:\n";
    int i = 0;
    while (i < 3) {
        cout << i << " ";
        ++i;
    }
    cout << "\nwhile -> for:\n";
    for (int j = 3; j > 0; --j) {
        cout << j << " ";
    }
    cout << "\n";
}

// Exercise 5.17
// Compare two vectors prefix
void ex5_17() {
    cout << "\n[5.17] Compare vector prefix...\n";

    vector<int> a{ 1,2,3 };
    vector<int> b{ 1,2,3,4,5 };

    bool prefix = true;
    for (size_t i = 0; i < min(a.size(), b.size()); ++i) {
        if (a[i] != b[i]) prefix = false;
    }
    cout << (prefix ? "Prefix match\n" : "No prefix\n");
}

// Exercise 5.18
// Fix incorrect while condition
void ex5_18() {
    cout << "\n[5.18] Fix while\n";

    int x;
    cout << "Enter number: ";
    while (cin >> x) {
        cout << "You entered: " << x << "\n";
    }
    cin.clear(); cin.ignore(9999, '\n');
}

// Exercise 5.19
// Use do-while to ask for numbers
void ex5_19() {
    cout << "\n[5.19] do-while demo\n";

    char again;
    do {
        int a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Smaller = " << (a < b ? a : b) << "\n";
        cout << "Again? (y/n): ";
        cin >> again;
    } while (again == 'y');
}

// Exercise 5.20
// Find repeated word that starts with capital letter

void ex5_20() {
    cout << "\n[5.20] Capital repeated word...\n";
    string word, prev;

    while (cin >> word) {
        if (isupper(word[0]) && word == prev) {
            cout << "Found: " << word << "\n";
            break;
        }
        prev = word;
    }
    cin.clear(); cin.ignore(9999, '\n');
}
// Exercise 5.21 — same as 5.20 + capitalize check
void ex5_21() {
    cout << "--- Exercise 5.21 ---\n";

    string prev, w;
    cout << "Enter words (repeat one starting with capital): ";

    if (cin >> prev) {
        while (cin >> w) {
            if (w == prev && isupper(w[0])) {
                cout << "Repeated capitalized word: " << w << "\n\n";
                return;
            }
            prev = w;
        }
    }

    cout << "No capital repeats\n\n";
}

// Exercise 5.22 — rewrite with conditional operator
void ex5_22() {
    cout << "--- Exercise 5.22 ---\n";

    int grade;
    cout << "Enter grade: ";
    cin >> grade;

    string r =
        (grade > 90 ? "Excellent"
            : grade > 75 ? "Good"
            : grade > 60 ? "OK"
            : "Bad");

    cout << r << "\n\n";
}

// Simple switch-case with default
void exswitch() {
    cout << "\n Switch-case \n";

    int cmd;
    cout << "Enter a number (1, 2, or 3): ";
    cin >> cmd;

    switch (cmd) {
    case 1:
        cout << "You chose option ONE\n";
        break;
    case 2:
        cout << "You chose option TWO\n";
        break;
    case 3:
        cout << "You chose option THREE\n";
        break;
    default:
        cout << "Unknown option — default case triggered!\n";
        break;
    }
}
