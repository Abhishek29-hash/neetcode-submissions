class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        map<int,int> mpp;
        for(int &it : nums) mpp[it]++;

        int i = 0;
        for(auto[ele, cnt] : mpp){
            while(cnt--){
                nums[i] = ele;
                i++;
            }
        }
        return nums;
    }
};