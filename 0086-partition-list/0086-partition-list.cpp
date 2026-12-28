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
    ListNode* partition(ListNode* head, int x) {
        ListNode lowHead(0);
        ListNode highHead(0);

        ListNode* low=&lowHead;
        ListNode* high=&highHead;

        ListNode* curr=head;

        while(curr!=NULL){
            ListNode* nextNode=curr->next;
            if(curr->val< x){
                low->next=curr;
                low=low->next;
            }else{
                high->next=curr;
                high=high->next;
            }
            curr=nextNode;
        }
        high->next=NULL;
        low->next=highHead.next;

        return lowHead.next;
       
    }
};