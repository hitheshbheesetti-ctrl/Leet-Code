class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();

        
        int sum=0;
        int maxi=0;

        int l=0;
        unordered_map<int,int>mpp;

        for(int i=0;i<n;i++){
            mpp[fruits[i]]++;
            sum++;
            if(mpp.size()>2){
                while(mpp.size()>2){
                    mpp[fruits[l]]--;
                    if(mpp[fruits[l]]==0){
                        mpp.erase(fruits[l]);
                    }
                    sum--;
                    l++;

                }
            }
            maxi=max(maxi,sum);
        }






        return maxi;


        
    }
};