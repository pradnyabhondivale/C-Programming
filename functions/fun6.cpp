// pass by value
#include <bits/stdc++.h>
using namespace std;
void fun(int a)
{
    a+=5;
    cout<<a<<endl;
    a+=5;
    cout<<a<<endl;
    a+=5;
    cout<<a<<endl;


}
int main()
{
    int a=10;
    fun(a);
    cout<<"Original value : "<<a;
    return 0;
}