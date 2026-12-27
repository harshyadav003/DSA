// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         vector<int> ans;
//         int n=nums.size();
//         for(int i=0;i<n;i++){
//             for(int j=i+1;j<n;j++){
//                 if(nums[i]+nums[j]==target) {
//                     ans.push_back(i+1);
//                     ans.push_back(j+1);
//                     break;
//                 }
               
//             }
//         }
        
//         return ans; 
//     }
// };

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        int n=nums.size();
         int l=0;
         int r=n-1;
         while(l<r){
            int sum=nums[l]+nums[r];
            if(sum>target) r--;
            if(sum<target) l++;
            if(sum==target){
                ans.push_back(l+1);
                ans.push_back(r+1);
                r--;
                l++;
            }

         }
return ans;
    }
};