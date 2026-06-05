//argument/parametorised , no return value

#include <bits/stdc++.h>
using namespace std;

void add(int a, int b)
{
    cout<<"Sum : "<<a+b;
}
int main()
{
    int a,b;
    cout<<"Enter 2 values : ";
    cin>>a>>b;
    add(a,b);
    return 0;
}