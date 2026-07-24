// 🔹 Question: Check Palindrome Number

// A number is called a palindrome if it reads the same forward and backward.

// 📥 Input Format

// First line: integer T (number of test cases)

// For each test case:

// One integer N

// 📤 Output Format

// For each test case:

// Print "Yes" if the number is a palindrome

// Otherwise print "No"

// 🧪 Example

// Input

// 3
// 121
// 123
// 7


// Output

// Yes
// No
// Yes

// 📌 Constraints (TCS Level)

// 1 ≤ T ≤ 100

// 0 ≤ N ≤ 10⁹

// 📝 Instructions

// ✔ Do NOT convert number to string
// ✔ Use loop / math only
// ✔ Handle single digit numbers
// ✔ Follow exact output format

// 👉 Now you solve it and paste your code here
// I’ll:

// Check logic

// Check edge cases

// Improve it if needed

// Then give you the NEXT question 🚀


#include<iostream>
using namespace std;

int main(){
    int test;
    cin>>test;
    while(test--){
        int num;
        cin>>num;
        int ornum=num;
        int rev=0;
        while(num>0){
            int rem=num%10;
            rev=rev*10+rem;
            num=num/10;
        }
        if(ornum==rev){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }

    return 0;
}