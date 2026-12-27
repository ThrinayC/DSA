class Solution {
public:
    int missingNumber(vector<int>& nums) {
    int n = nums.size();
    long long sum = 1LL * n * (n + 1) / 2;
    long long actual  = 0;
    for(int i = 0 ; i < nums.size() ;i++){
        actual = actual + nums[i];
    }
    return sum - actual ;
    }
};