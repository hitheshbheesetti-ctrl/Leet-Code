class Solution {
public:

    vector<int> NSLindex(vector<int>&arr,int n){
        stack<int>st;
        vector<int>NSL(n,-1);

        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();

            }
            if(!st.empty()){
                NSL[i]=st.top();
            }
            st.push(i);

        }



        return NSL;
    }

    vector<int> NSRindex(vector<int>&arr,int n){
        stack<int>st;
        vector<int>NSR(n,n);

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(!st.empty()){
                NSR[i]=st.top();
            }
            st.push(i);
        }




        return NSR;
        
    }



    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int>NSL=NSLindex(arr,n);

        vector<int>NSR=NSRindex(arr,n);

        int sum=0;
        
        long long MOD=1e9+7;
        

        
        

        for(int i=0;i<arr.size();i++){
            long long left=i-NSL[i];
            long long right=NSR[i]-i;

            long long total=left*right;

            long long totalsum=arr[i]*total;

            sum=(sum+totalsum)%MOD;

        }




        return sum;
        
    }
};