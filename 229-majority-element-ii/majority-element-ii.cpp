class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1=0, cnt2=0;
        int cand1=-1, cand2=-1;
        for(int i=0; i<nums.size(); i++)
        {
            if(cnt1==0 && nums[i]!=cand2)
            {
                cand1=nums[i];
                cnt1=1;
            }
            else if(cnt2==0 && nums[i]!=cand1)
            {
                cand2=nums[i];
                cnt2=1;
            }
            else if(nums[i]==cand1){
                cnt1++;
            }
            else if(nums[i]==cand2)
            {
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
         }
         cnt1=0,cnt2=0;
         int minoccur=nums.size()/3;

         for(int i =0; i<nums.size(); i++)
         {
            if(nums[i]==cand1)
            cnt1++;
            else if(nums[i]==cand2)
            cnt2++;
         }
        vector<int>ans;
         if(cnt1>minoccur)
         ans.push_back(cand1) ;
         if(cnt2>minoccur)
         ans.push_back(cand2);

         return ans;
    }
};