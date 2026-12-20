class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int smallest = nums[i], largest = nums[i];
            for(int j = i; j < n; j++){
                smallest = min(smallest, nums[j]);
                largest = max(largest, nums[j]);
            sum += (long long)(largest - smallest);
            }
        }
        return sum;
    }
};