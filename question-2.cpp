write a program to implement a stack using an array with the following operation.
 --- push , pop and display.


#include <iostream>
using namespace std;
 
int stack[MAX];
int top = -1;
 
void push(int val) {
    if(top == MAX - 1){
        cout << "Stack Overflow";
    }else{
        stack[++top] = val;
}
}
 
void pop() {
    if(top == -1){
        cout <<"Stack Underflow;
    }else{
        cout << "Popped element:"<< stack[top--];
}
}
 
void display() {
    if(top == -1){
        cout << "Stack is empty";
   } else {
        cout << "Stack elements: ";
        for(int i = top; i >= 0; i--)
            cout  << stack[i];
        cout << endl;
    }
}
 
int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();
    return 0;
}