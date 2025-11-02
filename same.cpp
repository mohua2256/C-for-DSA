/*#include <bits/stdc++.h>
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
//void linkedlis(node*head)
//{
  //  node*temp=head;
    //while(temp!=NULL)
    //{
      //  cout<<temp->val<<" ";
        //temp=temp->next;
    //}
//}
bool check(node* head,node* head1)
{
    while(head!=NULL && head1!=NULL)
    {
        if(head->val!=head1->val)
            return false;
         head=head->next;
         head1=head1->next;
    }
     return (head==NULL && head1==NULL);
}
int main()
{
    node *head=NULL;
    node *tail=NULL;
    node *head1=NULL;
    node *tail1=NULL;
    int val;
    while(true)
    {
        cin>>val;
        if(val==-1)
       {
         break; 
       }
         insert_tail(head,tail,val); 
    }
    cout<<endl;
    while(true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_tail(head1,tail1,val); 
    }
    bool match=check(head,head1);
    if(match)
    {
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}*/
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
void insertinhead(node*&head,node *&tail,int val)
{
  node *newnode=new node(val);
  if(head==NULL)
  {
    head=newnode;
    tail=newnode;
  }
  else
  {
    newnode->next=head;
    head=newnode;
  }
}
void insertintail(node*&head,node*&tail,int val)
{
    node*newnode=new node(val);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
    }
    else 
    {
        tail->next=newnode;
        tail=newnode;
    }
}
void printkori(node*head,node*tail)
{
    cout<<head->val<<" "<<tail->val<<endl;//ki ki out korbo
}
int main()
{
    int m;
    cin>>m;
    node*head=NULL;
    node*tail=NULL;
    while(m--)//m komtethakuk
    {
        int f,g;
        cin>>f>>g; //valu nibo
        //cholo check kora suru koro
        if(f==0)
        {
            insertinhead(head,tail,g);
        }
        else if(f==1) 
        {
          insertintail(head,tail,g);
        }
        printkori(head,tail);
    }
}