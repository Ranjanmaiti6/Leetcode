class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;
        unordered_map<string,int>mp;
        for(string s : arr){
            mp[s]++;
        }
        for(string s : arr){
            if(mp[s] == 1 && --k==0){
                return s;
            }
        }
        return "";
    }
};