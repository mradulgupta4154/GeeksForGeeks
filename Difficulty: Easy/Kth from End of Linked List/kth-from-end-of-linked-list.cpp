class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        Node *temp=head;
        int s=0;
        while(temp!=nullptr){
            s++;
            temp=temp->next;
        }
        temp=head;
        if(s<k) return -1;
        for(int i=0;i<s-k;i++){
            temp=temp->next;
        }
        return temp->data;
    }
};