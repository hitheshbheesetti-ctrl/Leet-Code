class Solution {
public:
    vector<int> NSLindex(vector<int>&nums ,int n){
        stack<int>st;
        vector<int>NSL(n,-1);

        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            if(!st.empty()){
                NSL[i]=st.top();
            }
            st.push(i);
        }


        return NSL;
    }

    vector<int> NSRindex(vector<int>&nums ,int n){
        stack<int>st;
        vector<int>NSR(n,n);

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            if(!st.empty()){
                NSR[i]=st.top();
            }
            st.push(i);
        }


        return NSR;
    }

    vector<int> NGLindex(vector<int>&nums ,int n){
        stack<int>st;
        vector<int>NGL(n,-1);

        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(!st.empty()){
                NGL[i]=st.top();
            }
            st.push(i);
        }


        return NGL;
    }
    vector<int> NGRindex(vector<int>&nums ,int n){
        stack<int>st;
        vector<int>NGR(n,n);

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            if(!st.empty()){
                NGR[i]=st.top();
            }
            st.push(i);
        }


        return NGR;
    }





    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>NSL=NSLindex(nums,n);
        vector<int>NSR=NSRindex(nums,n);
        vector<int>NGL=NGLindex(nums,n);
        vector<int>NGR=NGRindex(nums,n);
        long long sum=0;
        long long sum_min=0;
        long long sum_max=0;
        


        for(int i=0;i<n;i++){
            long long left_min=i-NSL[i];
            long long right_min=NSR[i]-i;

            long long left_max=i-NGL[i];
            long long right_max=NGR[i]-i;

            long long total_sum1=left_min*right_min;
            long long total_sum2=left_max*right_max;

            long long sum1=nums[i]*total_sum1;
            long long sum2=nums[i]*total_sum2;

            sum=sum+(sum2-sum1);

            

        

        }



        return sum;




        
    }
};