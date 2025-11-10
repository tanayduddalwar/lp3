#include <iostream>
#include <unordered_map>
#include <queue>
#include <string>
using namespace std;
struct Node{
    char data;
    int freq;
    Node * left;
    Node * right;
    Node(char data,int freq){
        this->data=data;
        this->freq=freq;
        left=NULL;
        right=NULL;
    }
};
struct compare{
    bool operator()(Node* left,Node* right){
        return left->freq > right->freq;
    }
};

void printtree(Node* root,string code,unordered_map<char,string>&huffmancode){
    if(root==NULL){
        return ;
    }
    if(root->left==NULL && root->right==NULL){
        huffmancode[root->data]=code;
    }
    printtree(root->left,code+"0",huffmancode);
    printtree(root->right,code+"1",huffmancode);
}
void buildHuffmanTree(string msg)
{
    unordered_map<char,int>freq;
    for(int i=0;i<msg.length();i++){
        freq[msg[i]]++;
    }
    priority_queue<Node*,vector<Node*>,compare>minHeap;
    for(auto it:freq){
        minHeap.push(new Node(it.first,it.second));
    }
    while(minHeap.size()>1){
        Node* left=minHeap.top();
        minHeap.pop();
        Node* right=minHeap.top();
        minHeap.pop();
        Node* newnode=new Node('\0',left->freq+right->freq);
        newnode->left=left;
        newnode->right=right;
        minHeap.push(newnode);

    }
    Node* root=minHeap.top();
    minHeap.pop();
    unordered_map<char,string>huffmancode;
    printtree(root,"",huffmancode);
    cout<<"Huffman Codes:\n";
    for(int i=0;i<msg.size();i++){
        cout<<huffmancode[msg[i]];
    }

    /* code */

}

int main()
{
    string msg;
    cout<<"Enter the message: ";
    getline(cin,msg);
    buildHuffmanTree(msg);
    /* code */
    return 0;
}
