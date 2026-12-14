class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
       int n=nums.size();
       int cnt=0;
       for(int i=0;i<n;i++){
        if(nums[i]!=val){
            nums[cnt]=nums[i];
            cnt++;
        }
       }
       return cnt;
    }
};
 

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna