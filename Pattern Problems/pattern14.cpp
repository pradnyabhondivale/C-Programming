/*
n=5;
A 
A B 
A B C 
A B C D 
A B C D E 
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
        for(int j=0;j<=i;j++)
        {
            cout<<char(num)<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}