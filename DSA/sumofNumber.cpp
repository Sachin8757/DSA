#include<iostream>
using namespace std;
int main(){
    int k;
    cin>>k;

    if(k<1 || k>100){
        cout<<"Invalid input"<<endl;
    }else{
        int sum=0;
        for(int i=0;i<k;i++){
            int num=0;
            cin>>num;
            sum+=num;
        }
        cout<<sum<<endl;
    }
}