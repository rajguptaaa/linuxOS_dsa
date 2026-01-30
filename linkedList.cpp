#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int x){
        data = x;
        next = NULL;
    }
};

void printLl(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int key(Node*head, int k){
    if(!head) cout<<"Empty List"<<endl;
    Node* temp = head;
    int count = 0;
    while(temp != nullptr){
        if(temp->data == k){
            count++;
        }
        temp = temp->next;
    }
    return count;
}

int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(1);

    printLl(head);
    cout<<2<<" : "<<key(head, 2)<<endl;

    return 0;
}

