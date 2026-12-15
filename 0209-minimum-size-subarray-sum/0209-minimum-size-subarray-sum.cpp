class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int mini=INT_MAX;
        int sum=0;
        int l=0;
        int len=0;
    



        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
         
            len++;
            
            if(sum>=target){

                while(sum>=target){
                    sum-=nums[l];
                    l++;
                    mini=min(mini,len);
                    len--;
                }
                
            }

            



        }

        if(mini==INT_MAX){
            return 0;
        }





        return mini;
    }
};