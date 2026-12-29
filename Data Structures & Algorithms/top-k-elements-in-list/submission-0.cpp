class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for(int &it : nums) mpp[it]++;

        vector<pair<int,int>> v;

        for(auto [key, value] : mpp){
            v.push_back({value,key});
        }
        sort(v.rbegin(),v.rend());

        vector<int> ans;
        for(int i = 0;i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};
