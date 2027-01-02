class Solution {
public:
    int secondHighest(string s) {
        int hash[10]={0};

        for(int i=0;i<s.length();i++){
            if(s[i]>=48 && s[i]<=57){
                hash[s[i]-'0']++;
            }
        }

        int maxi1=-1;
        int maxi2=maxi1;
        


        for(int i=0;i<10;i++){
            if(hash[i]!=0){
                maxi2=maxi1;
                maxi1=i;
            }

            
        }



        return maxi2;

        
        
    }
};