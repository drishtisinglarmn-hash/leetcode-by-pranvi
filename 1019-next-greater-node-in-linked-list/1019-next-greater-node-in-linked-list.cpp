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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>l;
        stack<int>st;

        ListNode* temp=head;
        while(temp!=NULL){
            l.push_back(temp->val);
          
            temp=temp->next;            
        }
        vector<int> answer(l.size(), 0);

        for(int i=l.size()-1;i>=0;i--){
            while(!st.empty() && st.top()<=l[i]){
                st.pop();
            }
            if(st.empty()){
                answer[i]=0;
            }else{
                answer[i]=st.top();
            }
            st.push(l[i]);
        }

        return answer;
    }
};