// 🔹 Question: Check if a Number is a Power of 2

// A number is called a power of 2 if it can be written as:

// 2^k  (k ≥ 0)


// Examples:

// 1 → 2⁰ ✅

// 2 → 2¹ ✅

// 4 → 2² ✅

// 8 → 2³ ✅

// 6 ❌

// 10 ❌

// 📥 Input Format

// First line: integer T (number of test cases)

// For each test case:

// One integer N

// 📤 Output Format

// For each test case:

// Print "Yes" if N is a power of 2

// Otherwise print "No"

// 🧪 Example

// Input

// 3
// 1
// 8
// 10


// Output

// Yes
// Yes
// No

// 📌 Constraints (TCS Level)

// 1 ≤ T ≤ 100

// 0 ≤ N ≤ 10⁹

// 📝 Instructions

// ✔ Use loop or logic (no library shortcuts)
// ✔ Handle multiple test cases
// ✔ Print exact output format
// ✔ No extra text


// #include<iostream>
// #include<cmath>
// using namespace std;

// int main(){
//     int test;
//     cin>>test;

//     while(test--){
//         int num;
//         cin>>num;
//         bool ispower=false;
//         for(int i=1;i<num;i++){
//             if(pow(2,i)==num){
//                 ispower=true;
//             }
//         }

//         if(ispower){
//             cout<<"Yes"<<endl;
//         }else{
//             cout<<"No"<<endl;
//         }
//     }
// }


#include <iostream>
using namespace std;

int main() {
    int test;
    cin >> test;

    while (test--) {
        int num;
        cin >> num;

        if (num <= 0) {
            cout << "No" << endl;
            continue;
        }

        while (num % 2 == 0) {
            num = num / 2;
        }

        if (num == 1)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}
