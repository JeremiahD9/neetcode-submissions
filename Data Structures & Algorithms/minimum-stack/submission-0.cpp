#include <iostream>
#include <stack>
using namespace std;
class MinStack {
    stack<int> st1;
    stack<int> st2;
    int tempVal;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        st1.push(val);
        if(st2.empty()){
            st2.push(val);
        }
        else{
            if(st2.top() < val){
                st2.push(st2.top());
            }
            else{
                st2.push(st1.top());
            }
        }
    }

    void pop() {
        st1.pop();
        st2.pop();
    }
    
    int top() {
        return st1.top();
    }
    
    int getMin() {
        return st2.top();
    }
};
