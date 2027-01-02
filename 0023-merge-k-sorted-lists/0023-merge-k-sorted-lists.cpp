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

ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
            ListNode dummy(0);
            ListNode* tail=&dummy;
            ListNode* temp1=l1;
            ListNode* temp2=l2;

            while(temp1!=NULL && temp2!=NULL){
                if(temp1->val<=temp2->val){
                    tail->next=temp1;
                    temp1=temp1->next;
                }else{
                    tail->next=temp2;
                    temp2=temp2->next;                    
                }
                tail=tail->next;
            }
                if(temp1!=NULL){
                    tail->next=temp1;
                }
                if(temp2!=NULL){
                    tail->next=temp2;
                }
                return dummy.next;
        }

ListNode* mergeKLists(vector<ListNode*>& lists) { 
        if(lists.empty()) {
            return NULL;
        }
        if(lists.size() == 1) {
            return lists[0];
        }
        ListNode* merged = mergeTwoLists(lists[0], lists[1]);

        for(int i = 2; i < lists.size(); i++) {
           merged = mergeTwoLists(merged, lists[i]);
        }
        return merged;
    }
};