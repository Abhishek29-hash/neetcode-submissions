class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int ele = -1;

        for(int &it : nums){
            if(ele == it){
                cnt++;
            }
            else{
                if(cnt > 1){
                    cnt--;
                }
                else{
                    ele = it;
                    cnt = 1;
                }
            }
        }
        return ele;
    }
};