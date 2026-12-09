/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        vector<ListNode*> v;
        ListNode* temp = head;
        while(temp!=nullptr){
            auto it = find(v.begin(), v.end(), temp);
            if(it!=v.end()){
                return true;
            }
            v.emplace_back(temp);
            temp = temp->next;
        }
        return false;
    }
};