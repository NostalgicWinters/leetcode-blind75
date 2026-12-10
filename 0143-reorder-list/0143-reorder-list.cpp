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
    void reorderList(ListNode* head) {
        int count = 0;
        ListNode* temp1 = head;
        vector<int> v;
        while(temp1!=nullptr){
            v.push_back(temp1->val);
            count++;
            temp1 = temp1->next;
        }

        ListNode* temp2 = head;
        int i = 0;
        while(temp2!=nullptr){
            if(i%2==0){
                temp2->val = v[i/2];
            } else{
                int n = i/2;
                temp2->val = v[count-n-1];
            }
            temp2 = temp2->next;
            i++;
        }
    }
};
