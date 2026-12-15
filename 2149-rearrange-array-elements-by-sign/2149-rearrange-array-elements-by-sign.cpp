class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // Brute force:
        // vector<int> pos;
        // vector<int> neg;

        // for(int it: nums){
        //     if(it>=0){
        //         pos.push_back(it);
        //     }
        //     else{
        //         neg.push_back(it);
        //     }
        // }
        // for(int i = 0; i < nums.size()/2; i++){
        //     nums[2*i] = pos[i];
        //     nums[2*i + 1] = neg[i];
        // }
        // return nums;
    // Optimal approach:
    int n = nums.size();
    vector<int> ans(n);
    int negIdx = 1, posIdx = 0; 
    for(int i = 0; i < n; i++){
        if(nums[i] < 0){
            ans[negIdx] = nums[i];
            negIdx +=2;
        }
        else {
            ans[posIdx] = nums[i];
            posIdx += 2; 
        }
    }
    return ans;

    }

};