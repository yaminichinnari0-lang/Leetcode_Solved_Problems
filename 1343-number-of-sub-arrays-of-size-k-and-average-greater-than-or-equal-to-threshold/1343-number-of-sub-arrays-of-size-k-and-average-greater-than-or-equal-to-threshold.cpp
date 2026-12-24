class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
         int l=0,r=0,sum=0,count=0;
        while(r<arr.size()){
            sum += arr[r];
            if(r-l+1>k){
                sum -= arr[l];
                l++;
            }
            if(r-l+1==k){
                if(sum/k>=threshold) count++;
            }
            r++;
        }
        return count;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna