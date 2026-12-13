class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int ans=0;

        unordered_map<int,int>mpp;
        mpp.insert({0,1});

        int sum=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];

            if(mpp.find(sum-goal)!=mpp.end()){
                ans+=mpp[sum-goal];
            }
            mpp[sum]++;
        }



        return ans;
        
    }
};