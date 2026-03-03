#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;
    Node(int x){
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};

void swap(Node*& a, Node*& b){
    Node* temp = a;
    a = b;
    b = temp;
}

// head isn't passed by reference, therefore global head doesn't change
Node* insertBegin(Node* head, int data){ 
    Node* new_node = new Node(data);
    if(head){
        head->prev = new_node;
        new_node->next = head;
    }
    head = new_node;
    return head;
}

// head isn't passed by reference, therefore global head doesn't change
Node* insertEnd(Node* head, int data){
    Node* new_node = new Node(data);
    if(head == nullptr){
        return new_node;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    new_node->prev = temp;
    temp->next = new_node;
    return head;
}

Node* reverseList(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        swap(temp->next, temp->prev);
        if(temp->prev == nullptr){
            break;
        }
        temp = temp->prev;
    }
    return temp;
}

Node* deleteBegin(Node* head){
    if(!head) return head;
    if(head->next == nullptr){
        delete head;
        return nullptr;
    }
    Node* temp = head;
    head = head->next;
    head->prev = nullptr;
    delete temp;
    return head;
}

Node* deleteEnd(Node* head){
    if(!head) return head;
    if(head->next == nullptr){
        delete head;
        return nullptr;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->prev->next = nullptr;
    delete temp;
    return head;
}

void printList(Node* head){
    while(head != nullptr){
        cout << head->data << " ";
        head = head->next;
    }
}

int main(){
    Node* head = new Node(10);
    Node* node_1 = new Node(20);
    Node* node_2 = new Node(30);
    head->next = node_1;
    node_1->next = node_2;
    node_1->prev = head;
    node_2->prev = node_1;
    head = insertBegin(head, 1);
    head = insertEnd(head, 40);
    head = deleteEnd(head);
    printList(head);
}
