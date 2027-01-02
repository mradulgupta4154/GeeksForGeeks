class Solution {
  public:
    Node* insertIntoEmpty(Node* last, int data) {
        Node* newNode = new Node(data);

        if (last == nullptr) {
            newNode->next = newNode;
            return newNode;
        }
        newNode->next = last->next;
        last->next = newNode;
        return last;
    }
};