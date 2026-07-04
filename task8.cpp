#include <iostream>
#include <string>
using namespace std;

// Naive string matching algorithm to find the first match index
int naivePatternMatch(const string& text, const string& pattern) {
    int n = text.length();
    int m = pattern.length();

    // Edge Case: Return index 0 if pattern is empty
    if (m == 0) return 0;

    // Slide the pattern over text window by window
    for (int i = 0; i <= n - m; i++) {
        int j;

        // Check for pattern match at the current index i
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break; // Mismatch encountered, slide along
            }
        }

        if (j == m) return i; // Complete pattern match identified
    }

    return -1; // No match found
}

int main() {
    cout << "\n--- Task 8 Test Cases ---" << endl;

    // Test Case 1: Pattern at the beginning
    cout << "Pattern at beginning: " << naivePatternMatch("data structures", "data") << endl;

    // Test Case 2: Pattern at the end
    cout << "Pattern at end: " << naivePatternMatch("learning git and github", "github") << endl;

    // Test Case 3: Pattern not present
    cout << "Pattern not present: " << naivePatternMatch("version control system", "compiler") << endl;

    // Test Case 4: Empty pattern
    cout << "Empty pattern: " << naivePatternMatch("hello", "") << endl;

    return 0;
}