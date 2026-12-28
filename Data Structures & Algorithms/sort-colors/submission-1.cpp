class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int middle = 0;
        int right = n-1;

        int i = 0;
        while(i <= right){
            if(nums[i] == 0){
                swap(nums[left],nums[i]);
                left++;
                i++;
            }
            else if(nums[i] == 1){
                middle++;
                i++;
            }
            else{
                swap(nums[right], nums[i]);
                right--;
            }
        }
    }
};