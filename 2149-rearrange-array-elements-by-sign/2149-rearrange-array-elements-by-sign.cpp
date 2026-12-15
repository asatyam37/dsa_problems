class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // Brute force:
        vector<int> pos;
        vector<int> neg;

        for(int it: nums){
            if(it>=0){
                pos.push_back(it);
            }
            else{
                neg.push_back(it);
            }
        }
        for(int i = 0; i < nums.size()/2; i++){
            nums[2*i] = pos[i];
            nums[2*i + 1] = neg[i];
        }
        return nums;
    // Optimal approach:
    }

};