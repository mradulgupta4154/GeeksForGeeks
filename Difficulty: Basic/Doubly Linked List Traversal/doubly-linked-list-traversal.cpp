class Solution {
public:
    vector<vector<int>> displayList(Node *head) {
        if (head == nullptr) {
            return {};
        }

        vector<int> forward;
        Node* curr = head;

        while (curr != nullptr) {
            forward.push_back(curr->data);
            if (curr->next == nullptr) {
                break;
            }
            curr = curr->next;
        }

        vector<int> backward;
        while (curr != nullptr) {
            backward.push_back(curr->data);
            curr = curr->prev;
        }

        return {forward, backward};
    }
};