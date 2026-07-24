// 🧠 TCS Smart Coding Question – Level: Easy–Medium
// Problem: Check Whether a Number Is a Power of 2

// You are given an integer N.
// Your task is to determine whether N is a power of 2 or not.

// 📥 Input Format
// N

// 📤 Output Format

// Print YES if N is a power of 2

// Print NO otherwise

// 🔎 Constraints

// −10⁹ ≤ N ≤ 10⁹

// 🧪 Test Cases
// Test Case 1

// Input

// 8


// Output

// YES

// Test Case 2

// Input

// 10


// Output

// NO

// Test Case 3

// Input

// 1


// Output

// YES

// Test Case 4

// Input

// 0


// Output

// NO


#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    if (num <= 0) {
        cout << "NO";
        return 0;
    }

    while (num > 1) {
        if (num % 2 != 0) {
            cout << "NO";
            return 0;
        }
        num = num / 2;
    }

    cout << "YES";
    return 0;
}