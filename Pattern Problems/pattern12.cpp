/*
n=3;
1    1
12  21
123321
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows : ";
    cin>>n;
    
    int space=2*n-1;
    for(int i=0;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
            cout<<j;
        
        for(int j=0;j<=space;j++)
            cout<<" ";
        
        for(int j=i;j>=1;j--)
            cout<<j;
        
        cout<<endl;
        space-=2;
    }
    return 0;
}