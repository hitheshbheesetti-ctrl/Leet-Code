class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        int n=hamsters.length();
        if(n==1){
            if(hamsters[0]=='H'){
                return -1;
            }
        }

        if(hamsters[n-1]=='H' && hamsters[n-2]=='H'){
            return -1;
        }
        if(hamsters[0]=='H' && hamsters[1]=='H'){
            return -1;
        }
        int temp=0;

        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                temp++;
            }
            else{
                temp=0;
            }
            if(temp==3){
                return -1;
            }
        }
        for(int i=n-1;i>=0;i--){

            if(hamsters[i]=='H'){
                
                if(i>1 && (hamsters[i-2]=='H')){
                    ans++;
                    i-=2;

                }
                else{
                    ans++;
                }
            }

        }



        return ans;




        
    }
};