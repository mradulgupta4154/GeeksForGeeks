class Solution {
public:
    int getLength(Node* head) {
        if (!head) return 0;

        Node* slow = head;
        Node* fast = head;
        int s = 0;

        do {
            s++;
            slow = slow->next;
            fast = fast->next->next;
        } while (slow != fast);

        return s;
    }
};