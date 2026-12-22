class Solution {
public:
    set<vector<int>> s;
    void getComb(vector<int>& arr, int tar, int idx,vector<vector<int>>&ans, vector<int>&comb){
        
        if(idx == arr.size() || tar < 0){
            return ;
        }
        if(tar==0){
           if(s.find(comb)==s.end()){
            ans.push_back(comb);
            s.insert(comb);
           }

        }
        comb.push_back(arr[idx]);
        getComb(arr,tar-arr[idx],idx+1,ans,comb);
        getComb(arr,tar-arr[idx],idx,ans,comb);
        comb.pop_back();
        getComb(arr,tar,idx+1,ans,comb);

    }
    vector<vector<int>> combinationSum(vector<int>& arr, int tar) {
        vector<vector<int>>ans;
        vector<int>comb;
        getComb(arr,tar,0,ans,comb);
        return ans;
    }
};