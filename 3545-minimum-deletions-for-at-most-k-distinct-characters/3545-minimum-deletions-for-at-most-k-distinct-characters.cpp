class Solution {
public:
    int minDeletion(string s, int k) {

        int ans=0;
        unordered_map<char,int>mpp;

        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }


        
        

        // while(!(mpp.size()<=k)){
        //     int mini=INT_MAX;
        //     char temp;
            
        //     for(auto it:mpp){
        //         if(mini>it.second){
        //             mini=it.second;
        //             temp=it.first;
        //         }
        //     }

        //     mpp.erase(temp);
        //     ans+=mini;

        // }

        vector<int>freq;

        for(auto it:mpp){
            freq.push_back(it.second);
        }
        

        sort(freq.begin(),freq.end());
        int temp=mpp.size();
        if(temp<=k){
            return 0;
        }

        for(int i=0;i<freq.size();i++){
            ans+=freq[i];
            temp--;
            if(temp==k){
                return ans;
            }


        }




        return ans;

        
    }
};