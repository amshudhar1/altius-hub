// #include<iostream>
// #include<vector>
// #include<climits>

// using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n= nums.size();
        int low= 0, high= n-1;

        while(low<=high){
            int mid= low+(high-low)/2;
            if(nums[mid]==target){
                return mid;
            }
            // Left half is ssorted
            if(nums[mid]>=nums[low]){
                if(nums[low]<=target && nums[mid]>target){
                    high= mid-1;
                } else{
                    low= mid+1;
                }
            }
            // Right half is sorted
            else{
                if(nums[mid]<target && target<=nums[high]){
                    low= mid+1;
                } else{
                    high= mid-1;
                }
            }
        }

        return -1;
    }
};


// int main(){
//     Solution s;
//     cout<<"Enter n: ";
//     int n;
//     cin>>n;
//     vector<int> nums(n);
//     cout<<"Enter array: ";
//     for(int i=0; i<n; i++){
//         cin>>nums[i];
//     }

//     cout<<"Target: ";
//     int target;
//     cin>>target;

//     cout<<s.search(nums, target);
// }