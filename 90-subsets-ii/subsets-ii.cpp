class Solution {
public:
    void printsubsets(vector<int>& arr,vector<int>&ans ,int i,vector<vector<int>>&allsubsets){
        if( i == arr.size()){
            allsubsets.push_back(ans);
            return;
        }
        ans.push_back(arr[i]);
        printsubsets(arr,ans,i+1,allsubsets);

        int idx = i+1;
        while(idx < arr.size() && arr[idx] == arr[idx-1]){
            idx++;
        }
        ans.pop_back();
        printsubsets(arr,ans,idx,allsubsets);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& arr) {
        vector<int>ans;
        sort(arr.begin(),arr.end());
        vector<vector<int>>allsubsets;
        printsubsets(arr,ans,0,allsubsets);
        return allsubsets;

    }
};