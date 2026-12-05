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
    void reorderList(ListNode* head) {
        if(head==nullptr|| head->next==nullptr) return;
        ListNode *temp=head;
        int c=0;
        while(temp!=nullptr){
            ++c;
            temp=temp->next;
        }
        temp=head;
        ListNode * semp=nullptr;
        if(c%2!=0){
            int ele =(c/2)+1;
           for(;ele;ele--){
                if(ele==1) semp=temp;
                temp=temp->next;
                if(ele==1) semp->next=nullptr;
            }
        }
        else{
            int ele=c/2;
            for(;ele;ele--){
                if(ele==1) semp=temp;
                temp=temp->next;
                if(ele==1) semp->next=nullptr;
            }
        }
        ListNode * head2=temp;
        head2= Rev(head2);
        ListNode *shed1=head;
        ListNode *shed2=head->next;
        ListNode *thed1=head2;
        ListNode *thed2=head2->next;
       int ele =(c/2);
           for(;ele;ele--){
              shed1->next=thed1;
              shed1=shed2;
              if(shed2!=nullptr) shed2=shed2->next;
              thed1->next=shed1;
              thed1=thed2;
              if(thed2!=nullptr) thed2=thed2->next;
           }
    }
    ListNode * Rev(ListNode*root){
        if (root==nullptr) return root;
        ListNode * temp=root;
        while(temp->next!=nullptr){
            ListNode *semp=temp->next;
            temp->next=semp->next;
            semp->next=root;
            root=semp;
        }
        return root;
    }
};
