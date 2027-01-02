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
    ListNode* removeNodes(ListNode* head) {
        ListNode* prev=NULL;
        ListNode* curr=head;

        while(curr!=NULL){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;

        }
        //prev is new head

        ListNode* prev1=prev;
        ListNode* curr1=prev->next;
        int maxVal=prev->val;

        while(curr1!=NULL){
            if(curr1->val>=maxVal){
                prev1=curr1;
                maxVal=curr1->val; 
            }else{
                prev1->next=curr1->next;
            }
            curr1=curr1->next;
        }

        //now reverse new list,,prev is head
        ListNode* prev3=NULL;
        ListNode* curr3=prev;

        while(curr3!=NULL){
            ListNode* next=curr3->next;
            curr3->next=prev3;
            prev3=curr3;
            curr3=next; //now prev3 is head 

        }

        return prev3;
     
    }
};