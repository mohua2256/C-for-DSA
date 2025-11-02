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
void linked(node*head)
{
    node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void printrev(node* head)
{
    if(head==NULL)
    return;
    printrev(head->next);
    cout<<head->val<<" ";
}

int main()
{
    node*head=NULL;
    node*tail=NULL;
    int val;
    
    while(true)
    {
     cin>>val;
     if(val==-1)
        break;
    insert_tail(head,tail,val);
    }
    printrev(head);
    cout<<endl;
    linked(head);
    cout<<endl;
}