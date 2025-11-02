#include<bits/stdc++.h>
using namespace std;
class Node
{
   public:
   int val;
   Node*next;
   Node(int val)
   {
    this->val=val;
    this->next=NULL;
   }
};
void insert_at_tail(Node *&head,int v)
{
    Node*newNode=new Node(v);
    if(head==NULL)
    {
        head=newNode;
    }
    Node*temp=head;
    while(temp->next != NULL)
    {
       temp=temp->next;
       
    }
    temp->next=newNode;
}
void print_linked_list(Node* head)
{
    Node *temp=head;
    while(temp != NULL)
    {
        cout<<temp->val<<" ";
        return ;
    }
    temp=temp->next;
}
/*void insert_at_position(Node*&head,int pos,int v)
{
    Node*newNode=new Node(v);
    Node*temp=head;
    for(int i=1;i<=pos-1;i++)
{
  temp=temp->next;
}
newNode->next=temp->next;
temp->next=newNode;
}*/
int main()
{
    Node*head=NULL;
    while(true)
    {
        cout<<"op 1: Insert at tail:"<<endl;
        cout<<"op 2: Print Linked List:"<<endl;
        cout<<"op 3:Insert at position:"<<endl;
        cout<<"op 4: Terminnate:"<<endl;
        int op;
        cin>>op;
        if(op==1)
        {
            cout<<"Please Enter Value:";
            int v;
            cin>>v;
            insert_at_tail(head,v);
        }
        else if(op==2)
        {
            print_linked_list(head);
        }
        /*else if(op==3)
        {
            int pos,v;
            cout<<"Enter position:";
            cin>>pos;
            cout<<"Enter value:";
            cin>>v;
            insert_at_position(head,pos,v);
        }*/
        else if(op==4)
        {
            break;
        }

    }
}