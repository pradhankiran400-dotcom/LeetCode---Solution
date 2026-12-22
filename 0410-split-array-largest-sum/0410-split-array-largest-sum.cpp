class Solution {
public:
    bool isValid(vector<int>nums,int k , int mid,int n){
        int std = 1 ;
        int pagesum = 0 ;
        for(int i = 0 ; i<n ; i++){
            if(pagesum + nums[i] <= mid){
                pagesum = pagesum + nums[i];
            }
            else{
                std++;
                if(std>k || nums[i]>mid){
                    return false;
                }
                pagesum = nums[i];
            }

        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int s = 0 ;
        int sum = 0;
        for(int i = 0 ; i<n ; i++){
            sum = sum + nums[i];
        }
        int end = sum ;
        int ans = -1;
        int mid = s+(end-s)/2;
        while(s<=end){
            if(isValid(nums,k,mid,n)){
                ans = mid;
                end = mid -1 ;
            }
            else{
                s = mid + 1 ;
            }
        mid = s + (end-s)/2;
        }
    return ans;
    }
};