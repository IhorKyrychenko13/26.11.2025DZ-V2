#pragma once
#include <iostream>
template <typename T>
class MyStack {
private:
    static const int MAX = 100;
    T arr[MAX];
    int topIndex;
public:
    MyStack() : topIndex(-1) {}
    bool isEmpty() const {
        return topIndex == -1;
    }
    void push(const T& value) {
        if (topIndex >= MAX - 1)
            throw "Stack overflow";
        arr[++topIndex] = value;
    }
    void pop() {
        if (isEmpty()) throw "Stack is empty";
        topIndex--;
    }
    T top() const {
        if (isEmpty()) throw "Stack is empty";
        return arr[topIndex];
    }
    void show() const {
        if (isEmpty()) {
            std::cout << "Stack is empty\n";
            return;
        }
        for (int i = 0; i <= topIndex; i++)
            std::cout << arr[i] << " ";
        std::cout << "\n";
    }
};