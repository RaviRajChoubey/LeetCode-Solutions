class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++) {
            mp[nums[i]]++;
        }
        // int x=-1;
        vector<int> a;
        for(int i=0;i<=n;i++) {
            if(mp[i]>1) {
                a.push_back(i);
            }
        }

        return a;
    }
};