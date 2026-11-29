class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum=0;
        int arraysum=0;
        int n=nums.size();
        for (int i=0; i<n; i++)
        {
            sum+=i;
            arraysum+=nums[i];

        }
        return sum+ n -arraysum;
    }
};