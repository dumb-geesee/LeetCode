class Solution {
public:
    void sortColors(vector<int>& nums) {
         int maxi = *max_element(nums.begin(), nums.end());
        unordered_map<int,int>mpp;
        for(int i=0; i< nums.size(); i++)
        {
            mpp[nums[i]]++;
        }
        int idx=0;
        for(int i =0; i<=maxi; i++)
        {
            while(mpp[i]>0)
            {
                nums[idx]=i;
                idx++;
                mpp[i]--;
            }

        }
    }
};