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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // Create a dummy node for the new list
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        // Traverse list1 and copy values
        while (list1 != nullptr) {
            temp->next = new ListNode(list1->val);
            temp = temp->next;
            list1 = list1->next;
        }

        // Traverse list2 and copy values
        while (list2 != nullptr) {
            temp->next = new ListNode(list2->val);
            temp = temp->next;
            list2 = list2->next;
        }

        // Store all values in an array
        vector<int> arr;
        temp = dummy->next;

        while (temp != nullptr) {
            arr.push_back(temp->val);
            temp = temp->next;
        }

        // Sort values
        sort(arr.begin(), arr.end());

        // Copy sorted values back into the new list
        temp = dummy->next;

        for (int x : arr) {
            temp->val = x;
            temp = temp->next;
        }

        return dummy->next;
    }
};