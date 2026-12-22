class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for(auto ch : s){
            freq[ch]++;
        }
        if(freq.size() <= k){
            return 0;
        }

        vector<pair<char, int>> nums(freq.begin(), freq.end());
        sort(nums.begin(), nums.end(), [](const auto& a, const auto& b){
            return a.second < b.second;
        });
        int sum = 0;
        for(int i = 0; i < nums.size()-k; i++){
            sum += nums[i].second;
        }
        return sum;


        
    }
};