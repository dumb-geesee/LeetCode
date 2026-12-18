
class Solution {
public:
    long long merge(vector<int>& nums, int low, int mid, int high) {
        long long cnt = 0;
        int right = mid + 1;

        // Count reverse pairs
        for(int left = low; left <= mid; left++) {
            while(right <= high && nums[left] > 2LL * nums[right]) {
                right++;
            }
            cnt += right - (mid + 1);
        }

        // Normal merge
        int left = low;
        right = mid + 1;
        vector<int> temp;

        while(left <= mid && right <= high) {
            if(nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            }
            else {
                temp.push_back(nums[right]);
                right++;
            }
        }

        while(left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        while(right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        for(int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }

        return cnt;
    }

    long long mergeSort(vector<int>& nums, int low, int high) {
        long long cnt = 0;

        if(low >= high) return cnt;

        int mid = (low + high) / 2;

        cnt += mergeSort(nums, low, mid);
        cnt += mergeSort(nums, mid + 1, high);
        cnt += merge(nums, low, mid, high);

        return cnt;
    }

    int reversePairs(vector<int>& nums) {
        return mergeSort(nums, 0, nums.size() - 1);
    }
};
