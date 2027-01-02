/* Strucutre of a Node in linked list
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
    bool areIdentical(Node *head1, Node *head2) {
        // code here
        Node * a=head1 , *b=head2;
        bool is=true;
        while(a!=nullptr and b!=nullptr){
            if(a->data!=b->data){
                is=false;
                break;
            }
            a=a->next;
            b=b->next;
        }
        return (is and (a==nullptr and b==nullptr));
    }
};