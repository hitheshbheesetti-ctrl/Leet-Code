class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int hash[256]={0};
        int l=0;
        int maxi=0;
        int sum=0;
        for(int i=0;i<s.length();i++){
            hash[s[i]]++;
            
            sum++;
            
            if(hash[s[i]]>1){
                while(hash[s[i]]>1){
                    hash[s[l]]--;
                    l++;
                    sum--;
                }
            }
            maxi=max(maxi,sum);


        }




        return maxi;




        
    }
};