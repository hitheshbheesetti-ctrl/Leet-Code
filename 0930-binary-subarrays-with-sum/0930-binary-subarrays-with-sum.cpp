class Solution {
public:

    int func(vector<int>&nums,int goal){
        int sum=0;
        int l=0;
        int r=0;
        int cnt=0;
        if(goal<0){
            return 0;
        }

        while(r<nums.size()){
            sum+=nums[r];

            while(sum>goal){
                sum-=nums[l];
                l++;
            }

            cnt=cnt+(r-l+1);
            r++;


        }




        return cnt;
    }






    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // int ans=0;

        // unordered_map<int,int>mpp;
        // mpp.insert({0,1});

        // int sum=0;

        // for(int i=0;i<nums.size();i++){
        //     sum+=nums[i];

        //     if(mpp.find(sum-goal)!=mpp.end()){
        //         ans+=mpp[sum-goal];
        //     }
        //     mpp[sum]++;
        // }



        // return ans;



        return func(nums,goal)-func(nums,goal-1);
        
    }
};