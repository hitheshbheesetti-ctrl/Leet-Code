class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int sum=0;
        int maxi=0;

        int l=0;
        int temp=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                temp++;
                
            }
            sum++;
            if(temp>k){
                while(temp>k){
                    sum--;
                    if(nums[l]==0){
                        temp--;
                    }
                    l++;
                }
                
            }

            maxi=max(maxi,sum);
            
        }




        return maxi;


        
    }
};