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
void findmnmax(node* head)
{
    if(head==NULL)
    {
        cout<<"  "<<endl;
        return ;
    }
    int mnval=head->val;;
    int mxval=head->val;
    node* temp=head->next;
    while(temp != NULL)
    {
        if(temp->val < mnval)
        {
            mnval=temp->val;
        }
        if(temp->val > mxval)
        {
            mxval=temp->val;
        }
        temp=temp->next;
    }
    cout<<mxval<<" ";
    cout<<mnval;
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
    printlinked(head);
    findmnmax(head);

}