/* Structure for Link list node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> printList(Node *head) {
        // code here
        Node* temp=head;
        vector<int>vec;
        while(temp!=nullptr){
            vec.push_back(temp->data);
            temp=temp->next;
        }
        return vec;
    }
};