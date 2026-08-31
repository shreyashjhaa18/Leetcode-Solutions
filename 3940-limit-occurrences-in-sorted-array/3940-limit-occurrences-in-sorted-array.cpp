class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        int writeIndex = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (writeIndex < k || nums[i] != nums[writeIndex - k]) {
                nums[writeIndex++] = nums[i];
            }
        }
        nums.resize(writeIndex);
        return nums;
    }
};