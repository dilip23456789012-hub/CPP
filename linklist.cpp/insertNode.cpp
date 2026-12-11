#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int data){
        this->data=data;
        next=nullptr;
    }
};
void list1(Node*&head,int value){
    Node*newNode=new Node(value);
    if(head == nullptr){
        head =newNode;
        return ;
    }
    Node*temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }

    temp->next=newNode;
}
void list2(Node*&head,int value){
    Node*newNode=new Node(value);
    if(head == nullptr){
        head= newNode;
        return;
    }else{
    Node*temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=newNode;
   
  }
}
Node*addtwoNumber(Node*list1,Node*list2){
    Node*dummy=new Node(0);
    int sum=0;
    Node*temp=dummy;
    int carry =0;
    while(list1 != nullptr || list2 != nullptr|| carry != 0){
        int sum=carry;
     if(list1 != nullptr){
        sum += list1->data;
        list1=list1->next;
     }
     if(list2 != nullptr){
        sum += list2->data;
       list2 = list2->next;
     }
     carry=sum/10;
        temp->next =new Node(sum%10);
        temp=temp->next;



    }
    return dummy->next;

}

Node* mergelist(Node*&list1,Node*&list2){
        if(list1 == nullptr){
            return list2;
        }
        if(list2 == nullptr){
            return list1;
        }
       if(list1->data <= list2->data){
        list1->next=mergelist(list1->next,list2);
        return list1;
       }else{
        list2->next=mergelist(list1,list2->next);
        return list2;
       }
      

}


void display(Node*head){
  Node*temp=head;
  while(temp != nullptr){
    cout<<temp->data<<" ";
    temp= temp->next;
  }
cout<<"NULL"<<endl;
}


int main(){
    Node*head1=nullptr;
    Node*head2=nullptr;
    list1(head1,10);
    list1(head1,8);
    list1(head1,3);
    display(head1);
    list2(head2,4);
    list2(head2,5);
    list2(head2,1);
    display(head2);
    Node*head=addtwoNumber(head1,head2);
    display(head);
    Node*head5=mergelist(head1,head2);
    display(head5);

return 0;

}