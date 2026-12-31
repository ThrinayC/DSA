class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
    int n = nums.size();
    long long sum = 1LL * n * (n + 1) / 2;
    long long sqsum = 1LL * n * ( n + 1 ) * ((2*n) + 1 ) / 6;
    long long arraySum = 0;
    long long arraySqSum = 0;
    for(int i = 0 ; i < n ; i++){
        arraySum += nums[i];
        arraySqSum += 1LL * nums[i] * nums[i];
    }
    long long rmm = sum - arraySum;
    long long r2m = sqsum - arraySqSum;
    long long rpm = r2m / rmm;
    int repeating =  (rpm - rmm ) / 2;
    int missing = repeating + rmm;
    return {repeating,missing};
 }
};