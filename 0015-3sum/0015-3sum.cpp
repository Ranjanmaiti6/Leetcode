class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // TLE
        // set<vector<int>>st;
        int n = nums.size();
        // for(int i=0; i<n; i++){
        //     set<int>newSet;
        //     for(int j=i+1; j<n; j++){
        //         int third = -(nums[i]+nums[j]);
        //         if(newSet.find(third) != newSet.end()){
        //             vector<int>temp = {nums[i] , nums[j] , third};
        //             sort(temp.begin(), temp.end());
        //             st.insert(temp);
        //         }
        //         newSet.insert(nums[j]);
        //     }
        // }
        // return vector<vector<int>>(st.begin(), st.end());


        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j = i+1;
            int k = n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum<0){
                    j++;
                }else if(sum>0){
                    k--;
                }else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j] == nums[j-1]){
                        j++;
                    }
                }
            }
        }
        return ans;
    }
};