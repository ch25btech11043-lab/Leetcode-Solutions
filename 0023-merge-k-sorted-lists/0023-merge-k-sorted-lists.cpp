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
struct comp {
    bool operator()(ListNode* a, ListNode* b) {
        return a->val > b->val;
    }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return NULL;
        priority_queue<ListNode*,vector<ListNode*>,comp> pq;
        for(int i=0;i<lists.size();i++){
            if(lists[i]!=NULL) pq.push(lists[i]);
        }
        if(pq.empty()) return NULL;
        ListNode* ans=new ListNode(pq.top()->val);
        ListNode* first=pq.top();
        pq.pop();
        if(first->next!=NULL) pq.push(first->next);
        ListNode* t=ans;
        while(pq.size()>0){
            ListNode* s=pq.top();
            pq.pop();
            t->next=s;
            if(s->next!=NULL){
                pq.push(s->next);
            }
            t=t->next;
        }
        return ans;
    }
};