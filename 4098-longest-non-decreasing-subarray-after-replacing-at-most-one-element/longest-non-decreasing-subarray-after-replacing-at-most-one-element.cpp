class Solution
{
public:
    int longestSubarray(vector<int> &nums)
    {
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);
        for (int i = 1; i < nums.size(); i++)
        {
            if (nums[i] >= nums[i - 1])
                prefix[i] = prefix[i - 1] + 1;
        }
        for (int i = nums.size() - 2; i >= 0; i--)
        {
            if (nums[i + 1] >= nums[i])
                suffix[i] = suffix[i + 1] + 1;
        }
        int result = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            result = max(result, prefix[i]+1);
            if (i > 0 && i < nums.size() - 1)
            {
                if (nums[i - 1] <= nums[i + 1])
                {
                    result = max(result, prefix[i - 1] + suffix[i + 1]+1);
                }
            }
            else
            {
                if (i > 0)
                {
                    result = max(result, prefix[i - 1] + 1);
                }
                if (i < nums.size() - 1)
                {
                    result = max(result, suffix[i + 1] + 1);
                }
            }
        }
        return min(result,(int)nums.size());
    }
};