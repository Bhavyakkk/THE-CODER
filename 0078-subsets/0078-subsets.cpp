class Solution {
public:

    void getallsubset(vector<int>& nums, int i, vector<int>& ans,vector<vector<int>>& allsubset ){
        if(i==nums.size()){
            allsubset.push_back(ans);

            return;
        }
        
        ans.push_back(nums[i]);
        getallsubset(nums,i+1,ans,allsubset);
        
        ans.pop_back();
        getallsubset(nums,i+1,ans,allsubset);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allsubset;
        vector<int> ans;

        getallsubset(nums,0,ans,allsubset);

        return allsubset;
    }
};