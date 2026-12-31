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
    int pairSum(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head->next;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        } 

        //slow->next points to start of second half
        ListNode* secondHead=slow->next;
        slow->next=NULL;
        ListNode* prev=NULL;
        ListNode* curr=secondHead;

        while(curr!=NULL){
            ListNode* next=curr->next;
            curr->next=prev;

            prev=curr;
            curr=next;
        }

        //prev rpresents head of 2nd half                        
        ListNode* temp1=head;
        ListNode* temp2=prev;

        int result=0;
        while(temp1!=NULL && temp2!=NULL){
            result=max(temp1->val+temp2->val,result);

            temp1=temp1->next;
            temp2=temp2->next;
        }
        return result;

    }
};