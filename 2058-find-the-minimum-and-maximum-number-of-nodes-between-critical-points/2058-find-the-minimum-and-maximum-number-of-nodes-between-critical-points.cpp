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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if(head == NULL || head->next == NULL || head->next->next == NULL)
          return {-1, -1};
        ListNode* prev=head;
        ListNode* curr=head->next;
        ListNode* next=curr->next;

        int idx=1;
        int first=-1;
        int last=-1;
        int minDist=INT_MAX;

        while(next!=NULL){
            if((curr->val > prev->val && curr->val > next->val) || (curr->val < prev->val && curr->val < next->val)){
                if(first==-1 ){
                    first=idx;
                    last=idx;
                }else{
                    minDist=min(minDist,idx-last);
                    last=idx;
                }
            }

                prev=curr;
                curr=next;
                next=next->next;
                idx++;
            }
            
        if(first==-1 || first==last){
            return{-1,-1};}

         return {minDist,last-first};     
    }
};