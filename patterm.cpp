#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
   // int spa=n-1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j && i!=n/2)
            {
                cout<<'\\';
            }
            else if(i+j==n-1 && i!=n/2)
            {
                cout<<'/';
            }
            else if(i == n/2 && j==n/2)
            {
              cout<<'X';
            }
            else 
            {
                cout<<' ';
            }
       }
       cout<<endl;
    }
    return 0;
}