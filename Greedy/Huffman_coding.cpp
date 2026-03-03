#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Node{
    int freq;
    char word;
    Node* left;
    Node* right;
    Node(int freq, char word, Node* left = NULL, Node* right = NULL){
        this->freq = freq;
        this->word = word;
        this->left = left;
        this->right = right;
    }
};

struct comp{
    bool operator()(Node* a, Node* b){
        return a->freq > b->freq;
    }
};

void print_code(Node* node, string str = ""){
    if(node->word != '$'){
        cout << node->word << " " << str << '\n';
        return;
    }
    print_code(node->left, str+"0");
    print_code(node->right, str+'1');
}

void HuffmanTree(char arr[], int brr[], int n){
    priority_queue<Node*, vector<Node*>, comp> h;
    for(int i = 0; i < n; i++){
        h.push(new Node(brr[i], arr[i]));
    }
    while(h.size() > 1){
        Node* l = h.top(); h.pop();
        Node* r = h.top(); h.pop();
        Node* new_node = new Node(l->freq + r->freq, '$', l, r);
        h.push(new_node);
    }
    print_code(h.top());
}

int main(){
    char arr[6] = {'a', 'b', 'c', 'd', 'e', 'f'};
    int brr[6] = {5, 9, 12, 13, 16, 45};
    HuffmanTree(arr, brr, 6);
}