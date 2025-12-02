#include "RPN.h"
#include "MyStack.h"
#include <string>
int evaluateRPN(const std::string& expr) {
    MyStack<int> st;
    for (char c : expr) {
        if (c >= '0' && c <= '9') {
            st.push(c - '0');
        }
        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            switch (c) {
            case '+': st.push(a + b); break;
            case '-': st.push(a - b); break;
            case '*': st.push(a * b); break;
            case '/': st.push(a / b); break;
            }
        }
    }
    return st.top();
}