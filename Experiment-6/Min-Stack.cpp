#include <iostream>
#include <stack>
using namespace std;

stack<int> st;   
stack<int> minSt; 


void push(int val) {
    st.push(val);
    if (minSt.empty() || val <= minSt.top()) {
        minSt.push(val);
    }
}

void pop() {
   if (st.top() == minSt.top()) {
       minSt.pop();
    }
    st.pop();
}

int top() {
    return st.top();
}

int getMin() {
    return minSt.top();
}

int main() {

    push(5);
    push(3);
    push(7);

    cout << "Top: " << top() << endl;      
    cout << "Min: " << getMin() << endl;  

    pop();
    cout << "Top after pop: " << top() << endl;  
    cout << "Min after pop: " <<getMin() << endl;

    pop();
    cout << "Top after pop: " << top() << endl;
    cout << "Min after pop: " << getMin() << endl;

    return 0;
}
