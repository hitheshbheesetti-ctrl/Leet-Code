class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();

        vector<int>NSL(n,-1);
        vector<int>NSR(n,n);
        stack<int>st;

        for(int i=0;i<heights.size();i++){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(!st.empty()){
                NSL[i]=st.top();
            }
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(!st.empty()){
                NSR[i]=st.top();
            }
            st.push(i);
        }
        int ans=INT_MIN;

        for(int i=0;i<n;i++){
            ans=max(ans,heights[i]*(NSR[i]-NSL[i]-1));

        }



        return ans;

        
    }
};