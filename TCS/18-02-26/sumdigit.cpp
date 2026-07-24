// 🔥 TCS SMART TRICK QUESTION

// (Very Important for Exam)

// ❓ Question: Sum of Digits (⚠️ No Test Case)

// Given a number N, find the sum of its digits.

// 📥 Input Format

// A single integer N

// 👉 IMPORTANT:
// ❌ There is NO test case count
// ❌ Do NOT use while(t--)

// 📤 Output Format

// Print the sum of digits

// 🧪 Example 1

// Input

// 1234


// Output

// 10

// 🧪 Example 2

// Input

// 907


// Output

// 16

// 📌 Constraints

// 0 ≤ N ≤ 10⁹

// 🚫 Common Mistake (THIS FAILS IN TCS)
// int t;
// cin >> t;
// while(t--) {
//     int n;
//     cin >> n;
//     ...
// }


// ❌ If you do this → Wrong Answer (WA)
// Because TCS input has only one number.

// 📝 Instructions for You

// ✔ Use only one input variable
// ✔ Use math (no string)
// ✔ Clean code
// ✔ TCS format

// 👉 Now YOU solve it and paste your code here
// I’ll:

// Rate it

// Tell you if it gets 5/5 or not

// Then give you the NEXT tricky question 🚀

#include<iostream>
using namespace std;

int main(){
    int num;
    cin>>num;
    int sum=0;
    while(num>0){
        int rem=num%10;
        sum+=rem;
        num=num/10;
    }

    cout<<sum<<endl;
    return 0;
}