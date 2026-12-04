class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;

        while (l <= r) {
            int m = l + (r - l) / 2;

            if (nums[m] == target) {
                return m; // 找到了，直接回傳
            }

            // 情況 1：左半邊 [l, m] 是完全遞增的
            if (nums[l] <= nums[m]) {
                // 檢查 target 是否在這個有序的左半邊範圍內
                if (nums[l] <= target && target < nums[m]) {
                    r = m - 1; // 在左邊，往左縮
                } else {
                    l = m + 1; // 不在左邊，去右邊找
                }
            } 
            // 情況 2：右半邊 [m, r] 是完全遞增的
            else {
                // 檢查 target 是否在這個有序的右半邊範圍內
                if (nums[m] < target && target <= nums[r]) {
                    l = m + 1; // 在右邊，往右縮
                } else {
                    r = m - 1; // 不在右邊，去左邊找
                }
            }
        }

        return -1; // 找不到
    }
};
