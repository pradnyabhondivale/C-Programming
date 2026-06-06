/*
A stack is a non-primitive linear data structure. 
it is an ordered list in which the addition of a new data item and deletion of the already existing data item is done from only
one end known as the top of the stack (TOS). The element which is added in last will be first to be removed and the element which is inserted first will be removed in last. 
As all the deletion and insertion in a stack are done from the top of the stack, the last added element will be the first to be removed from the stack. That is the reason why stack is also called Last-in-First-out (LIFO).

Functions in Stack:
push() – to insert an element in the stack.
pop() – deletes the last element of the stack.
top() – returns the element at the top of the stack.
emplace() – to insert an element in the stack.
size() – returns the number of elements on the stack.
empty() – to check if the stack is empty or not.
*/
#include<bits/stdc++.h>
using namespace std;
void printstack(stack<int> s1)
{
    stack<int> s2=s1;
    while(!s2.empty())  //Iterate while the stack isn't empty
    {
        cout<<s2.top()<<"\n";
        s2.pop();  //Keep popping the elements
    }
}
int main()
{
    stack<int> s;
    for(int i=1;i<=5;i++)
    s.push(i);  //Push in the value of i int the stack
    
    cout<<"The elements of the stack are:"<<endl;
    printstack(s);
    
    cout<<"The size of the stack: "<<s.size()<<endl;
    cout<<"The top element of the queue: "<<s.top()<<endl;
    cout<<"Pop the top element: "<<endl;
    s.pop();  //Pop the elements
    printstack(s);
}