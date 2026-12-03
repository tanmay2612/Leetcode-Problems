class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int i=0;
        int j=k-1;
        double curr=0;
        for(int i=0;i<=j;i++){
             curr+=nums[i];
        }
        double maxi=curr;
        j++;
        while(j<n){
            curr-=nums[i];
            curr+=nums[j];
            maxi=max(curr,maxi);
            j++;
            i++;
        }
        double ans=maxi/k;
        return ans;
    }
};