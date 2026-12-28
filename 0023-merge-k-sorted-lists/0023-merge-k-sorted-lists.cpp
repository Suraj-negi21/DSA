class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        auto cmp = [](ListNode* a, ListNode* b) {
            return a->val > b->val;
        };

        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);

        // Insert first node of every linked list
        for(auto head : lists) {
            if(head != NULL) {
                pq.push(head);
            }
        }

        ListNode* dummy = new ListNode(-1);
        ListNode* curr = dummy;

        while(!pq.empty()) {

            ListNode* top = pq.top();
            pq.pop();

            curr->next = top;
            curr = curr->next;

            if(top->next != NULL) {
                pq.push(top->next);
            }
        }

        return dummy->next;
    }
};