class Solution {
public:
    int numberOfSubstrings(string s) {
        // int ans=0;
        // int n=s.length();
        // int last1,last2,last3;
        // last1=-1;
        // last2=-1;
        // last3=-1;

        // for(int i=0;i<n;i++){
        //     if(s[i]=='a'){
        //         last1=i;

        //     }
        //     else if(s[i]=='b'){
        //         last2=i;
        //     }
        //     else if(s[i]=='c'){
        //         last3=i;
        //     }

        //     int mini=min({last1,last2,last3});

        //     if(mini!=-1){
        //         ans+=mini+1;
        //     }
        // }

        // return ans;

        int ans=0;

        int l=0;


        unordered_map<int,int>mpp;

        for(int i=0;i<s.length();i++){
            mpp[s[i]-'a']++;


            if(mpp.size()==3){
                while(mpp.size()==3){
                    ans+=(s.length()-i);
                    mpp[s[l]-'a']--;
                    if(mpp[s[l]-'a']==0){
                        mpp.erase(s[l]-'a');
                    }
                    l++;
                }
            }





        }




        return ans;


    }
};