class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        // vector<int> ans;
        // for(int i=0;i<n;i++) {
        //     int a=nums[i];
        //     int sum=1;
        //     for(int j=0;j<n;j++) {
        //         if(i!=j) {
        //             sum*=nums[j];
        //         }
        //         else {
        //             continue;
        //         }
        //     }
        //     ans.push_back(sum);
        // }
        // return ans;
        vector<int> ans(n);
        int s=1;
        ans[0]=1;
        for(int i=1;i<n;i++){
            ans[i]=ans[i-1]*nums[i-1];
        }
        for(int i=n-1;i>=0;i--){
            ans[i]=ans[i]*s;
            s*=nums[i];
        }
        return ans;

        // int n=nums.size();
        // vector<int> ans;
        // int a=1;
        // for(int i=0;i<n;i++) {
        //     a*=nums[i];
        // }

        // for(int i=0;i<n;i++) {
        //     ans.push_back(a/nums[i]);
        // }

        // return ans;
    }
};