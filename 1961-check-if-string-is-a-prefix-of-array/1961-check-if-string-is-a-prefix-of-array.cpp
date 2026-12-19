class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int l=0;
        int r=0;
        string ans="";

        int index=0;
        while(r<s.length() && index<words.size()){
            string sub=s.substr(l,r-l+1);

            if(sub==words[index]){
                l+=(words[index].length());
                r=l-1;
                ans+=words[index];
                index++;

            }




            r++;


        }


        if(s==ans){
            return true;
        }






        return false;
        
    }
};