// 🔹 Question: Find the Second Largest Element

// Given an array of integers, find the second largest DISTINCT element.

// 📥 Input Format

// First line: integer T (number of test cases)

// For each test case:

// Integer N (size of array)

// N space-separated integers

// 📤 Output Format

// For each test case, print the second largest distinct number

// If it does not exist, print -1

// 🧪 Example

// Input

// 2
// 5
// 10 20 30 40 50
// 4
// 5 5 5 5


// Output

// 40
// -1

// 📌 Constraints (TCS Level)

// 1 ≤ T ≤ 100

// 1 ≤ N ≤ 10⁵

// -10⁹ ≤ arr[i] ≤ 10⁹

// 📝 Instructions

// ✔ Do NOT sort the array
// ✔ Use loop only
// ✔ Handle duplicate values
// ✔ Follow TCS format

// 👉 Now you solve it and paste your code here
// I’ll review it and then give you the NEXT question 🚀


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

    int test;
    cin>>test;
    while(test--){
        int size;
        cin>>size;
        vector<int>nums(size);
        for(int i=0;i<size;i++){
            cin>>nums[i];
        }
        sort(nums.begin(),nums.end());
        int se=0;
        for(int i=nums.size()-1;i>=0;i--){
            if(nums[i]>nums[i-1]){
                se=nums[i];
                break;
            }
        }
        cout<<se<<endl;
    }
    return 0;
}