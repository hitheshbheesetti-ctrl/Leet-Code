class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char>st;
        string ans="";

        for(int i=0;i<num.length();i++){
            while((!st.empty() && k>0)&& (st.top()-'0')>(num[i]-'0')){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        if(st.empty()){
            return "0";
        }
        
        while(k>0){
            st.pop();
            k--;
        }

       

        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());
        bool check=false;
        int j=0;

        for(int i=0;i<ans.length();i++){
            if(ans[i]=='0' && check==false){
                j++;
                
            }
            else{
                check=true;
            }
        }
        ans=ans.substr(j,ans.length()-j);

        if(ans==""){
            return "0";
        }




        return ans;


        
        
    }
};