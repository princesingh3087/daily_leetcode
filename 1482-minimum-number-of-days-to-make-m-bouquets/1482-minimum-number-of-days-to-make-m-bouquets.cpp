class Solution {
public:
    bool fun(vector<int>&bloomday , int m , int k, int guess){
        int count =0;
        int bouq =0;
        for(int i=0;i<bloomday.size();i++){
            if(bloomday[i]<=guess){
                count++;
            }
            else{
                count =0;
            }
            if(count==k){
                bouq++;
                count=0;
            }
            if(bouq==m){
                return true;
            }
        }
        return false;
    }
    int minDays(vector<int>& bloomday, int m, int k) {
        int n = bloomday.size();
        if((long long)m*k>n){
            return -1;
        }
        int res = -1;
        int low = INT_MAX;
        int high = 0;
        for(int i=0;i<n ;i++ ){
            low = min(low,bloomday[i]);
            high = max(high,bloomday[i]);
        }
        while(low<=high){
            int guess = (low+high)/2;
            if(fun(bloomday,m,k,guess)){
                res = guess;
                high=guess-1;
            }
            else{
                low = guess+1;
            }
        }
        return res;
    }
};