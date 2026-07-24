// Question: Count Digits That Divide the Number

// Given a number N, count how many of its digits (excluding 0) exactly divide N.

// 📥 Input Format

// A single integer N

// ⚠️ IMPORTANT

// ❌ No test case count

// ❌ Do NOT use arrays or strings

// 📤 Output Format

// Print a single integer → count of digits that divide N

// 🧪 Example 1

// Input

// 121


// Explanation
// Digits: 1, 2, 1

// 121 % 1 == 0 ✅

// 121 % 2 != 0 ❌

// 121 % 1 == 0 ✅

// Output

// 2

// 🧪 Example 2

// Input

// 1012


// Explanation
// Digits: 1, 0, 1, 2

// Ignore 0

// 1012 % 1 == 0 ✅

// 1012 % 1 == 0 ✅

// 1012 % 2 == 0 ✅

// Output

// 3

// 📌 Constraints

// 1 ≤ N ≤ 10⁹

// 📝 Instructions (TCS Style)

// ✔ Use math only
// ✔ Handle digit 0 safely
// ✔ Clean code
// ✔ Exact output only

#include<iostream>
using namespace std;
int main(){
        int num;
        cin>>num;
        int orsum=num;
        int count=0;

        while(num>0){
            int rem=num%10;
            if(rem!=0 && orsum % rem==0){
                count++;
            }
            num=num/10;
        }

        cout<<count<<endl;


    return 0;
}