class Solution {
public:
    int findLHS(vector<int>& nums) {
        int maxi=0;
        
        int len=0;
        int l=0;
        unordered_map<int,int>mpp;
        int temp1=INT_MIN;
        int temp2=INT_MAX;


        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }

        
        for(int i=0;i<nums.size();i++){
            if(mpp.find(nums[i]+1)!=mpp.end()){
                maxi=max(maxi,mpp[nums[i]]+mpp[nums[i]+1]);
            }
        }




        
        return maxi;
        
    }
};