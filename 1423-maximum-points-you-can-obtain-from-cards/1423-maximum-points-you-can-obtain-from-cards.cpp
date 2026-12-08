class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        int n=cardPoints.size();

        int temp=0;

        for(int i=0;i<k;i++){
            temp+=cardPoints[i];
        }
        
        
        int maxi=temp;

        int l=k-1;
        int r=n-1;

        while(l>=0){
            
            temp-=cardPoints[l];
            l--;
            temp+=cardPoints[r];
            r--;
            maxi=max(maxi,temp);
        }
        




        return maxi;
        
    }
};