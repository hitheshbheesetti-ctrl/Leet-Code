class Solution {
public:
    int minDeletion(string s, int k) {

        int ans=0;
        unordered_map<char,int>mpp;

        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }


        
        

        while(!(mpp.size()<=k)){
            int mini=INT_MAX;
            char temp;
            
            for(auto it:mpp){
                if(mini>it.second){
                    mini=it.second;
                    temp=it.first;
                }
            }

            mpp.erase(temp);
            ans+=mini;

        }




        return ans;

        
    }
};