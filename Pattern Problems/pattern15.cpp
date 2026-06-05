/*
n=5;
A B C D E 
A B C D 
A B C 
A B 
A 
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows : ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        int num=65;
        for(int j=n;j>i;j--)
        {
            cout<<char(num)<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}