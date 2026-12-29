class MinStack {
public:
    MinStack() {
        
        
    }
    long long mini=LLONG_MAX;
    stack<long long>st;
    void push(int value) {
        if(st.empty()){
            st.push(value);
            mini=value;
        }
        else{
            if(value>mini){
                st.push(value);
            }
            else{
                long long x=(2LL*value-mini);
                st.push(x);
                mini=min(mini,(long long)value);

            }
            
        }
        
    }
    
    void pop() {
        if(st.empty()){
            return;
        }

        long long x=st.top();
        st.pop();

        if(x<mini){
            mini=(2LL*mini-x);
        }


        
    }
    
    int top() {
        if(st.empty()){
            return -1;
        }

        long long x=st.top();

        if(mini<x){
            return x;

        }


        return mini;
        
    }
    
    int getMin() {

        return mini;
        
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */