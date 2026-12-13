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
    ListNode* reverseList(ListNode* head) {
        ListNode *reverse = head;
        if(head==NULL) return head;
        while(head->next!=NULL){
            ListNode* temp = head->next;
            head->next = temp->next;
            temp->next = reverse;
            reverse = temp;
        }
        return reverse;
    }
};
