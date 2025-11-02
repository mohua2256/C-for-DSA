#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s,s1;
    string p,p1;
    cin>>s>>s1;
    cin>>p>>p1;
    //int l=s1.size();
    //int l2=p1.size();
    int t=s.find(s1);
    int t1=p.find(p1);
    while(s.find(s1)!=-1)
    {
       s.replace( s.find(s1),s1.size(),"$");
    }
     cout<<s<<endl;
    while(p.find(p1)!=-1)
    {
         p.replace(p.find(p1),p1.size(),"$");
    }
    cout<<p<<endl;


    return 0;
}