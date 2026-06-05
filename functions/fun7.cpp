//pass by reference
#include <bits/stdc++.h>
using namespace std;
void fun(int &a)//& -> use original variable memory location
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