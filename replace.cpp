#include <bits/stdc++.h>
using namespace std;
class node
{
    public:
    int val;
    node*next;
node(int val)
{
    this->val=val;
    this->next=NULL;
}
};
void insert_tail(node*&head,node *&tail,int val)
{
  node *newnode=new node(val);
  if(head==NULL)
  {
    head=newnode;
    tail=newnode;
    return ;
  }
  tail->next=newnode;
  tail=newnode;
}
void printlinked(node* head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
bool disc(int m,int n)
{
    return m>n;
}
int main()
{
    node *head=NULL;
    node *tail=NULL;
    int val;
    while(true)
    {
        cin>>val;
        if(val==-1)
        break;
      insert_tail(head,tail,val);  
    }
    vector<int>newval;//linked val guli rakhbo
    node *temp=head;
    while(temp!=NULL)
    {
        newval.push_back(temp->val);
        temp=temp->next;
    }
    sort(newval.begin(),newval.end());//sort korbo ;
    //for(int x:newval)
    //{
      //  cout<<" ";
    //}
    //cout<<endl;
    int len=newval.size();
    if(len%2==0)
    {
        cout<<newval[len/2-1]<<" "<<newval[len/2];
    }
    else{
        cout<<newval[len/2];
    }
    cout<<endl;
    return 0;

}