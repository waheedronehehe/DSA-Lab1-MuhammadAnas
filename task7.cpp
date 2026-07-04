#include <iostream>
#include <vector>

using namespace std;

// Function to find all indices of a given key in an array
vector<int> findAllIndices(int arr[], int size, int key) {
    vector<int> indices;
    
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            indices.push_back(i); // Store the index if a match is found
        }
    }
    
    return indices;
}

// Helper to print test results clearly
void printResult(const string& testName, const vector<int>& result) {
    cout << testName << ": ";
    if (result.empty()) {
        cout << "[Key not found or array empty]" << endl;
    } else {
        cout << "Indices found: [ ";
        for (int idx : result) {
            cout << idx << " ";
        }
        cout << "]" << endl;
    }
}

int main() {
    cout << "--- Task 7 Test Cases ---" << endl;

    // Test Case 1: Multiple occurrences
    int arr1[] = {4, 2, 7, 2, 8, 2, 9};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    vector<int> res1 = findAllIndices(arr1, size1, 2);
    printResult("Multiple occurrences of 2", res1);

    // Test Case 2: Key not present
    int arr2[] = {1, 3, 5, 7, 9};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    vector<int> res2 = findAllIndices(arr2, size2, 6);
    printResult("Key 6 not present", res2);

    // Test Case 3: Empty array
    // Test Case 3: Empty array (Safely initialized for standard C++)
    int* arr3 = nullptr; 
    int size3 = 0;
    vector<int> res3 = findAllIndices(arr3, size3, 10);
    printResult("Test Case 3 (Empty array)", res3);

    return 0;
}