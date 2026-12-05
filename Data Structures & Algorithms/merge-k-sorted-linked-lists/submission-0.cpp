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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int>lists2;
        for(int i=0;i<lists.size();i++){
            if(lists[i]!=nullptr){
                ListNode * temp=lists[i];
                while(temp!=nullptr){
                    lists2.push_back(temp->val);
                    temp=temp->next;
                }
            }
        }
        sort(lists2.begin(),lists2.end());
        ListNode * head=new ListNode(-1);
        ListNode*temp=head;
        for(int i=0;i<lists2.size();i++){
            temp->next=new ListNode(lists2[i]);
            temp=temp->next;
        }
        return head->next;
    }
};
