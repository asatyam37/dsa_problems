class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // stl benefit: use next_permutation
        next_permutation(nums.begin(), nums.end());
    
    }
};