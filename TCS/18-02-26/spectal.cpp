// 🔹 Question: Count Special Numbers

// A number is called special if:

// It is divisible by 3 OR divisible by 5

// BUT NOT divisible by both 3 and 5

// 📥 Input Format

// First line: integer T (number of test cases)

// For each test case:

// One integer N

// 📤 Output Format

// For each test case, print the count of special numbers from 1 to N

// 🧪 Example

// Input

// 1
// 15


// Explanation
// Numbers from 1 to 15:

// Divisible by 3 → 3, 6, 9, 12

// Divisible by 5 → 5, 10

// Divisible by both (ignore) → 15 ❌

// ✅ Special numbers:

// 3, 5, 6, 9, 10, 12


// Output

// 6

#include<iostream>
using namespace std;
int main(){
    int test;
    cin>>test;

    while(test--){
        int num;
        cin>>num;
            int count=0;
        for(int i=1;i<=num;i++){
            if((i%3==0&& i%5!=0)||(i%5==0 && i%3!=0)){
                count++;
            }
        }
        cout<<count<<endl;
    }
}