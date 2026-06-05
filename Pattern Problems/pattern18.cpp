/*
n=3;
C 
B C 
A B C 
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows : ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        char ch = 'A'+(n-i);
        for(char j=ch;j<='A'+n-1;j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}