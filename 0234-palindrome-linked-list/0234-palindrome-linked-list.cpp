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
    bool isPalindrome(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;    //slow gives middle
        }

        //reverse the list
        ListNode* prev=NULL;
        ListNode* curr=slow;

        while(curr!=NULL){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        
        // Compare both halves
        ListNode* p1 = head;
        ListNode* p2 = prev;

        while(p2!=NULL){
            if(p1->val != p2->val){
                return false;
            }
            p1=p1->next;
            p2=p2->next;

        }
        return true;
    }
};