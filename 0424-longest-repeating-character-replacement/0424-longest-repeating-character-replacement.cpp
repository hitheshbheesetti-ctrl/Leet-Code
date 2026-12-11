class Solution {
public:
    int characterReplacement(string s, int k) {

        int n=s.length();
        
        int maxi=0;
        int sum=0;
        int l=0;
        vector<int> hash(26,0);
        int temp=0;

        for(int i=0;i<n;i++){
            hash[s[i]-'A']++;
            sum++;

            if((sum-*max_element(hash.begin(),hash.end()))>k){
                
                while((sum-*max_element(hash.begin(),hash.end()))>k){
                    hash[s[l]-'A']--;
                    sum--;
                    l++;
                }

            }


            maxi=max(maxi,sum);


        }




        return maxi;


       

        
    }
};