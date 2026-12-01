class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        
        // Flip negative numbers to positive
        for (int i = 0; i < nums.size() && k > 0; ++i) {
            if (nums[i] < 0) {
                nums[i] = -nums[i];
                k--;
            }
        }
        
        // Find the overall minimum element
        int minElem = *min_element(nums.begin(), nums.end());
        int sum = 0;
        for (int num : nums) {
            sum += num;
        }
        
        // If remaining k is odd, subtract 2 * minElem (undoing its positive contribution)
        if (k % 2 != 0) {
            sum -= 2 * minElem;
        }
        
        return sum;
    }
};