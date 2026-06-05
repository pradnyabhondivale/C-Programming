/*
n=3;
  A
 ABA
ABCBA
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
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }

         char ch='A';
         int breakpoint = (2*i+1)/2;
         for(int j=1;j<=2*i+1;j++)
         {
            cout<<ch;
            if(j<=breakpoint)
            {
                ch++;
            }
            else
            {
                ch--;
            }
         }
         cout<<endl;
    }
    return 0;
}