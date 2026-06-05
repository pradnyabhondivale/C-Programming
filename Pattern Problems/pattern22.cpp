/*
n=3;
3 3 3 3 3 
3 2 2 2 3 
3 2 1 2 3 
3 2 2 2 3 
3 3 3 3 3 
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows : ";
    cin>>n;

    int size = 2*n-1;
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            int top=i;
            int bottom = j;
            int right = size-j-1;
            int left = size-i-1;

            int minimum = min(min(top,bottom),min(left,right));
            cout<< n-minimum<<" ";
        }
        cout<<endl;

    }
    return 0;
}