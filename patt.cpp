#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ar[n];
    int l=(n/2)+1;
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
            if(i==j)
            {
                cout<<"/";
            }
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j && i==l)
            {
                cout<<"x";
            }
        }
    }
   
   
    return 0;
}