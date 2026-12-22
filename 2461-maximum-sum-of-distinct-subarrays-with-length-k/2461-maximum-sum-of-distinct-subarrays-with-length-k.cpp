class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long windowsum = 0;
        int n = nums.size();

        unordered_map<int,int> mp;

        for(int i = 0; i < k; i++) {
            windowsum += nums[i];
            mp[nums[i]]++;
        }

        long long maxi = (mp.size() == k) ? windowsum : 0;

        for(int j = k; j < n; j++) {

            windowsum += nums[j];
            mp[nums[j]]++;

            windowsum -= nums[j-k];
            mp[nums[j-k]]--;

            if(mp[nums[j-k]] == 0)
                mp.erase(nums[j-k]);

            if(mp.size() == k) {
                maxi = max(maxi, windowsum);
            }
        }

        return maxi;
    }
};