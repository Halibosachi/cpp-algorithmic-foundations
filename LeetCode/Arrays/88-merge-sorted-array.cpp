#include <vector>
using namespace std;

// LeetCode 88 - Merge Sorted Array
// https://leetcode.com/problems/merge-sorted-array/
//
// I compare elements from the end of both arrays
// and place the larger element at the end of nums1.
// Then, I copy any remaining elements from nums2.
//
// Time Complexity: O(m+n)
// Space Complexity: O(1)

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int j = m - 1;
        int k = n - 1;
        int pos = m + n - 1;

        while (j >= 0 && k >= 0) {
            if (nums1[j] <= nums2[k]) {
                nums1[pos] = nums2[k];
                k--;
            } else if (nums1[j] > nums2[k]) {
                nums1[pos] = nums1[j];
                j--;
            }
            pos--;
        }

        while (k >= 0) {
            nums1[pos] = nums2[k];
            k--;
            pos--;
        }
    }
};