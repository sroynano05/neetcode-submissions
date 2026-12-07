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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int>v;
        ListNode *temp=l1;
        ListNode *semp=l2;
        int car=0;
        while(temp!=nullptr|| semp!=nullptr){
            if(temp==nullptr&&semp!=nullptr){
                v.push_back(((semp->val)+car)%10);
                car=((semp->val)+car)/10;
                semp=semp->next;
            }
           else if(temp!=nullptr&&semp==nullptr){
                v.push_back(((temp->val)+car)%10);
                car=((temp->val)+car)/10;
                temp=temp->next;
            }
            else{
            v.push_back(((temp->val+semp->val)+car)%10);
                car=((temp->val+semp->val)+car)/10;
                semp=semp->next;
                temp=temp->next;
            }
        }
        if(car!=0) v.push_back(car);
        return form(v);
    }
    ListNode *form(vector<int>&v){
        ListNode*head=new ListNode(-1);
        ListNode * temp=head;
        for(int i=0;i<v.size();i++){
            ListNode*node=new ListNode(v[i]);
            temp->next=node;
            temp=temp->next;
        }
        return head->next;
    }
};
