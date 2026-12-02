
// Part 1: Copy Linked List into Vector
// 1. Create an empty vector of integers named 'vals'
// 2. Create a ListNode pointer 'curr' pointing to 'head'
// 3. While 'curr' is not NULL:
//    a. Push 'curr->val' into 'vals'
//    b. Move 'curr' to 'curr->next'

// Part 2: Check Palindrome using Two Pointers
// 4. Create 'left = 0' and 'right = vals.size() - 1'
// 5. While 'left < right':
//    a. If 'vals[left] != vals[right]', return false
//    b. Increment 'left' (left++) and decrement 'right' (right--)

// Part 3: Final Result
// 6. Return true

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        vector<int> vals;
        ListNode* curr = head;
        while (curr != NULL) {
            vals.push_back(curr->val);
            curr = curr->next;
        }

        int left = 0, right = vals.size() - 1;
        while (left < right) {
            if (vals[left] != vals[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};