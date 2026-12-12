class Solution {
public:


    string minWindow(string s, string t) {

        int hash1[256]={0};
        int hash2[256]={0};
        string ans="";
        string mini="";
        for(int i=0;i<t.length();i++){
            hash2[t[i]]++;
        }
        int l=0;
        for(int i=0;i<s.length();i++){
            hash1[s[i]]++;
            ans+=s[i];

            bool check=true;


            for(int j=0;j<256;j++){
                if(hash2[j]>hash1[j]){
                    check=false;
                }
            }
            
            if(check){
                while(check){
                    if(hash1[s[l]]<=hash2[s[l]]){
                        break;
                    }
                    hash1[s[l]]--;
                    ans.erase(0,1);
                    l++;

                }
            }

            if(check==true && (mini=="" || ans.length()<mini.length())){
                mini=ans;
            }
        }





        return mini;


        
    }
};