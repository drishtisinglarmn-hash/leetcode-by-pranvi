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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* temp=head;
        int count=0;

        while(temp!=NULL){
            temp=temp->next;
            count++;
        }
        int size=count/k;
        int rem=count%k;

        vector<ListNode*> ans;
        ListNode* curr = head;

        for(int i=0;i<k;i++){
            int partSize=size;

            if(rem>0){
                partSize++;
                rem--;
            }

            //empty part
            if(partSize==0){
                ans.push_back(NULL);
                continue;
            }
            ListNode* partHead = curr;

            for(int j = 1; j < partSize; j++) {
                curr = curr->next;
            }
            // Save the beginning of next part
            ListNode* nextPart = curr->next;

            // Separate current part
            curr->next = NULL;

            // Store current part
            ans.push_back(partHead);

            // Move to next part
            curr = nextPart;
        }
        return ans;

    }
};