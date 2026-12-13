class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        
        vector<int> freq(1001,0);
        int ans = 0;
        int max = 0;
        int n = nums.size();
        for(int i = 0 ; i < n-1 ; i++){
            if(nums[i]==key){
                int target = nums[i+1];
                freq[target]++;
                if(freq[target]>max){
                    max = freq[target];
                    ans = target;
                }
            }
        }
        return ans;
    }
};