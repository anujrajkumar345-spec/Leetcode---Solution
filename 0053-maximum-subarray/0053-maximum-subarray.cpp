class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Solved by Kadane's Algorithm :
        int sum = 0;
        int maxi = INT_MIN;
        for(int i= 0; i < nums.size(); i++){
            sum = sum + nums[i];
            if(sum > maxi)
            {
                maxi = sum;
            }
            if(sum < 0)
            {
                sum = 0;
            }
        }
        return maxi;
    }
};