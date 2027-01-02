/* Structure of link list node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/

class Solution {
  public:
    bool isEven(Node* head) {
        // code here
        int s=0;
        Node* temp=head;
        while(temp!=nullptr){
            s++;
            temp=temp->next;
        }
        return (s%2==0);
    }
};