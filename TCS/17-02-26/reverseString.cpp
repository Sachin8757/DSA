// 🧠 TCS Smart Coding Question – Level: Medium
// Problem: Reverse Words in a String

// You are given a string S containing words separated by spaces.
// Your task is to reverse the order of words, not the characters.


#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    
        string s;
        getline(cin,s);
        string temp;
        string ans;

        int i=s.length()-1;

        while(i>=0){
            temp.push_back(s[i]);
            if(s[i]==' '){
                reverse(temp.begin(),temp.end());
                ans.push_back(temp);
                temp.clear();
            }
            i--;
        }

        cout<<ans;

    return 0;
}