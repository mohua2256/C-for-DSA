#include<bits/stdc++.h>
using namespace std;
int main()
{    
    int n;
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    sort(ar,ar+n);
    int flag=1;
    
    while(n--)
    {
        for(int i=0;i<n;i++)
          {
           if(ar[i]==ar[i+1])
              {
                flag=0;
                 break;
              }
          }
     if(flag==0)
        {
            cout<<"YES";
            break;
        }
        else
        {
            cout<<"NO";
            break;
        }
    }
    return 0;
}
