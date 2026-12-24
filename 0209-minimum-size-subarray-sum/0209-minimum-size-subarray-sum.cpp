class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int n=nums.size();
       int l=0,r=0;
       int minlen =INT_MAX;
       int sum=0;
       while(r<n){
        sum += nums[r];
        while(sum>=target){
            minlen=min(minlen,r-l+1);
            sum -= nums[l];
            l++;
        }
        r++;
        }
       return minlen==INT_MAX?0:minlen;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna