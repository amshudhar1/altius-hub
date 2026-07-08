// #include<vector>
// #include<iostream>
// #include<climits>

// using namespace std;

class Solution {
public:
    int solve(vector<vector<int>>& dp, vector<int>& nums, int i, int prev_i){
        if(i==nums.size()){
            return 0;
        }
        if(dp[i][prev_i+1]!=-1) return dp[i][prev_i+1];

        int skip= solve(dp, nums, i+1, prev_i);
        int take= INT_MIN;
        if(prev_i==-1 || prev_i+1!=i){
            take= solve(dp, nums, i+1, i);
            if(take!=INT_MIN) take+= nums[i];
        }
        return dp[i][prev_i+1] = max(skip, take);
    }

    int rob(vector<int>& nums) {
        int n= nums.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return solve(dp, nums, 0, -1);
    }
};

// int main(){
//     Solution s;
//     int n;
//     cout<<"Enter n: ";
//     cin>>n;
//     vector<int> nums(n);
//     cout<<"Enter array: ";
//     for(int i=0; i<n; i++){
//         cin>>nums[i];
//     }

//     cout<<s.rob(nums)<<endl;
// }