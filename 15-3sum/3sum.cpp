class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        int n = nums.size();

        for (int i = 0; i < n - 2; i++) {
             if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int k = i + 1;
            int j = n - 1;
            while (k < j) {
                if (nums[i] + nums[j] == -nums[k]) {
                    vector<int> temp = {nums[i], nums[k], nums[j]};
                    ans.push_back(temp);

                    k++;
                    j--;

                    while (k < j && nums[k] == nums[k - 1])
                        k++;
                    while (k < j && nums[j] == nums[j + 1])
                        j--;

                } else if (nums[i] + nums[j] > -nums[k]) {
                    j--;
                } else {
                    k++;
                }
            }
        }

        return ans;
    }
};