class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0, r = n - 1;

        // 1. 找出最小值（旋轉點）的 index
        while (l < r) {
            int m = l + (r - l) / 2; // 注意這裡是字母 l，不是數字 1
            if (nums[m] > nums[r]) {
                l = m + 1;
            } else {
                r = m;
            }
        }

        // 此時 l 就是最小值的 index，也是兩段遞增區間的分界線
        int pivot = l;

        // 2. 照你的邏輯：判斷 target 在左半段還是右半段，重設 [l, r]
        if (target <= nums.back()) {
            // 比最後一個元素小（或等於），落在後半段 [pivot, n - 1]
            l = pivot;
            r = n - 1;
        } else {
            // 比最後一個元素大，從頭找，落在前半段 [0, pivot - 1]
            l = 0;
            r = pivot - 1;
        }

        // 3. 在確定的遞增區間內做標準二分搜尋
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) {
                return m; // 回傳 index
            } else if (nums[m] < target) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }

        return -1; // 找不到
    }
};
