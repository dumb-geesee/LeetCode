class Solution {
public:
    int maxProduct(vector<int>& nums) {
           // code here
        if(nums.size()==1) return nums[0];
        int maxi=INT_MIN;
        
        int prefix=1, suffix=1;
        int ans=INT_MIN;
        for(int i=0; i<nums.size(); i++)
        {
            
            
            
            prefix *=nums[i];
            suffix *=nums[nums.size()-i-1];
            
            ans=max(ans,max(prefix, suffix));
            if(prefix==0)prefix=1;
            if(suffix==0)suffix=1;
            
        }
        return ans;
    }
};