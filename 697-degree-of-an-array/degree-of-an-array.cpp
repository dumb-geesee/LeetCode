class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int n = nums.size();
        int degree=0;
        for(int i=0; i<n; i++)
        {
            mpp[nums[i]]++;
            degree=max(degree, mpp[nums[i]]);
        }
        int temp=-1;
        int count=0;
        int len=n;
        for(int i=0; i<n; i++)
        {
            if(mpp[nums[i]]==degree)
            {
                int l=0, r= n-1;
              while(l<r+1)
              {
                if(nums[l]==nums[i])
                break;
                l++;
                
              }
              while(l<r)
              {
                if(nums[r]==nums[i])
                break;
                r--;
                
              }
              len=min(len,r-l+1);

            }
            
         }
        return len;

    }
};