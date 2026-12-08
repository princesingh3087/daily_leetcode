class Solution {
public:
    bool fun(vector<int>&nums , int n , int guess , int k){
        int sub =1;
        int no=0;
        for(int i=0 ;i<n;i++){
            if(no+nums[i]<=guess){
                no = no+nums[i];
            }
            else{
                sub++;
                no = nums[i];
                if(sub>k){
                    return false;
                }
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        if(k>n){
            return -1;
        }
        int res =-1;
        int low =0 ;
        int high =0;
        for(int i=0;i<n;i++){
            low = max(low,nums[i]);
            high = high+nums[i];
        }
        while(low<=high){
            int guess = (low+high)/2;
            if(fun(nums,n,guess,k)){
                res = guess;
                high = guess-1;
            }
            else{
                low = guess+1;
            }
        }
        return res;   
    }
    
};