class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // vector<int> ans = nums;
        // // for(int &it : nums){
        // //     ans.push_back(it);
        // // }
        // ans.insert(ans.end(), nums.begin(),nums.end());
        // return ans;

        nums.insert(nums.end(), nums.begin(),nums.end());
        return nums;
    }
};