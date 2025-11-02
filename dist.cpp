#include<bits/stdc++.h>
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
void insrtattail(node*&head,node*&tail,int val)
{
    node* newnode=new node(val);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
}
void rmvdup(node*head)
{
    if(head==NULL)
    return ;
 vector<int>val2;   
node* crnt=head;
val2.push_back(crnt->val);
while(crnt->next!=NULL)
{
    if(find(val2.begin(),val2.end(),crnt->next->val)!=val2.end())
    {
        node*temp=crnt->next;
        crnt->next=crnt->next->next;
        delete temp;
    }
    else
    {
        val2.push_back(crnt->next->next);
        crnt=crnt->next;
    }
}
}

void printlinked(node*head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    node* head=NULL;
    node* tail=NULL;
    int val;
    while(true)
    {
        cin>>val;
        if(val==-1)
            break;
       insrtattail (head,tail,val);
    
    }
        rmvdup(head);
       printlinked(head);
      
      
      return 0;
        
}