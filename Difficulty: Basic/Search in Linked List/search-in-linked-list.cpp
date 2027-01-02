/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    bool searchKey(Node* head, int key) {
        // Code here
        Node* temp=head;
        bool is=false;
        while(temp!=nullptr){
            if(temp->data==key){
                is=true;
            }
            temp=temp->next;
        }
        return is;
    }
};
