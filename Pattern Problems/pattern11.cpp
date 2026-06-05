/*
n=3;
1 
0 1 
1 0 1 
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
        int index;
        if(i%2==0)
            index=0;
        else
            index=1;
        
        for(int j=0;j<i;j++)
        {
            cout<<index<<" ";
            index = 1-index;
        }
        cout<<endl;
        

    }
    return 0;
}