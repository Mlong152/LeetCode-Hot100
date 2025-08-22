class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        /*
        for(int i = 0; i < nums.size(); ++i)
        {
            for(int j = i + 1; j < nums.size(); ++j)
            {
                if(nums[i] + nums[j] == target)
                {
                    return {i, j};
                }
            }
        }
        return {};
        */

        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); ++i)
        {
            auto iter = mp.find(target - nums[i]);
            if(iter != mp.end())
            {
                return {iter->second, i};
            }
            mp.insert(pair<int, int>(nums[i], i));
        }
        return {};
    }
};
