class Solution {
public:
    int findLHS(vector<int>& nums) {// TC : O(NlogN) & SC : O(logN) Auxiliary space
        
        sort(nums.begin(),nums.end());// TC : O(NlogN) & SC : O(logN) Auxiliary space

        int n = nums.size();
        int left = 0;
        int ans = 0;

        for(int right=0;right<n;right++){// TC : O(N)

            while(nums[right]-nums[left] > 1){
                left++;
            }

            if(nums[right]-nums[left] == 1){
                ans = max(ans,right-left+1);
            }
        }

        return ans;
    }
};