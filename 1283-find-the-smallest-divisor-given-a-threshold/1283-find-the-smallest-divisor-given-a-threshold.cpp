class Solution {
public:
    long long sumDividedByK(vector<int>& arr, int n, int K) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (arr[i] + K - 1) / K ;
    }
    return sum;
}

    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int start = 1 ;
        int end = *max_element(nums.begin(), nums.end());
        int mid = start + (end - start)/2;
        while(start < end){
            if(sumDividedByK(nums,n,mid) > threshold){
                start = mid + 1 ;
            }
            else{
                end = mid ;
            }
        mid = start + (end - start)/2 ;
        }
        return mid;
    }
};