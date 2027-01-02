/*
class Node {
  public:

    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};
*/
class Solution {
  public:
    int findSize(Node *head) {
        // Code Here
        int s=0;
        Node* temp=head;
        while(temp!=nullptr){
            s++;
            temp=temp->next;
        }
        return s;
    }
};