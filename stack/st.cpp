        #include<iostream>
        #include<vector>
        using namespace std;

        class stack{
            vector<int>nums;
            int top=-1;
             public:

        void push(int data){
            top++;
            nums.push_back(data);
        }
        void pop(){
            if(top>=0){
                nums.pop_back();
                top --;
            }else{
                cout<<"Stack is empty"<<endl;
            }
        }
        int peek(){
            if(top>=0){

                return nums[top];
            }else{
                cout<<"Stack is empty"<<endl;
                nums.clear();
                return -1;
            }
        }

        bool isempty(){
            return top <0;
        }

        };
        int main(){
            stack s;

            s.push(1);

            cout<<s.peek()<<endl;
            s.pop();
            // cout<<s.peek()<<endl;
            if(s.isempty()){
                cout<<"Stack is empty"<<endl;
            }else{
                cout<<"Stack is Not empty"<<endl;
            }
            
            return 0;
        }