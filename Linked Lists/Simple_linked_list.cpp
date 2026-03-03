#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next = nullptr;
    Node(int x) : data(x) {};
};

class LinkedList{
private:
    Node* head;

public:
    LinkedList() : head(nullptr) {};

    void Insert_Node_begin(int x){
        Node* new_node = new Node(x);
        if(head == nullptr){
            head = new_node;
        }
        else{
            new_node->next = head;
            head = new_node;
        }
    }

    void Insert_Node_end(int x){
        Node* new_node = new Node(x);
        if(head == nullptr){
            head = new_node;
        }
        else{
            Node* temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            temp->next = new_node;
        }
    }

    void Insert_Node(int x, int n){
        Node* new_node = new Node(x);
        if(head == nullptr){
            head = new_node;
        }
        else{
            Node* temp = head;
            for(int i = 0; i < n-1; i++){
                temp = temp->next;
            }
            new_node->next = temp->next;
            temp->next = new_node;
        }
    }

    void Delete_Node_begin(){
        if(head == nullptr) return;
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    void Delete_Node_end(){
        Node* temp = head;
        while(temp->next->next != nullptr){
            temp = temp->next;
        }
        temp->next = nullptr;
    }

    void print_list(){
        Node* temp = head;
        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
    }

    int search_iter(int x){
        Node* temp = head; int res = 1;
        while((temp != nullptr) && (temp->data != x)){
            res++;
            temp = temp->next;
        }
        if(temp == nullptr) return -1;
        else return res;
    }

    int search_recur_(int x){
        return search_recur(x, head);
    }

    int search_recur(int x, Node* curr, int res = 1){
        if(curr != nullptr && curr->data == x){
            return res;
        }
        else if(curr == nullptr) return -1;
        return search_recur(x, curr->next, res+1);
    }

    ~LinkedList(){
        Node* temp = head;
        while(temp != nullptr){
            Node* next_node = temp->next;
            delete temp;
            temp = next_node;
        }
        head = nullptr;
    }
};

int main(){
    LinkedList ll = LinkedList();
    ll.Insert_Node_end(1);
    ll.Insert_Node_end(2);
    ll.Insert_Node_end(3);
    ll.Insert_Node_end(5);
    ll.Insert_Node(4, 3);
    cout << ll.search_recur_(6);
}