/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        if(head==nullptr) return false;
        ListNode*temp=head;
        ListNode*semp=head;
        while(temp!=nullptr&&semp!=nullptr){
            temp=temp->next;
            if(temp==nullptr) return false;
            semp=semp->next;
            if(semp==nullptr) return false;
            semp=semp->next;
            if(semp==temp) return true;
        }
        return false;
    }
};
