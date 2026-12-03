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
        if(head == NULL) return;
        head->next=reverse(head->next);
        reorderList(head->next);
    }
    ListNode* reverse(ListNode* head){
        if(head == NULL or head->next == NULL) return head;
        ListNode* temphead = reverse(head->next);
        head->next->next = head;
        head->next=NULL;
        return temphead;
    }
};
