class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        vector<int>ans;
        
        for(int i=0;i<asteroids.size();i++){
            bool check=true;
            while(!st.empty() && (st.top()>0 && asteroids[i]<0)){
                
                if(abs(st.top())<abs(asteroids[i])){
                    st.pop();
                    check=true;
                    
                    
                }
                else if(abs(st.top())>abs(asteroids[i])){
                    check=false;
                    break;
                }
                else{
                    st.pop();
                    check=false;
                    break;
                }

            }
            if(check){
                st.push(asteroids[i]);

            }
            

        }

        for(int i=0;i<st.size();i++){
            ans.push_back(st.top());
            st.pop();
            i--;
        }

        reverse(ans.begin(),ans.end());



        return ans;
        
    }
};