class Solution {
public:

    void Backtracking(vector<int>& nums, vector<vector<int>>& ans, vector<bool>& used, vector<int>& temp){

        if(temp.size()==nums.size()){
            if(find(ans.begin(),ans.end(),temp)==ans.end())
            ans.push_back(temp);
            return;
        }

        for(int i=0; i<nums.size(); i++){
            if(used[i])continue;

            used[i]=true;
            temp.push_back(nums[i]);

            Backtracking(nums,ans,used,temp);

            temp.pop_back();
            used[i]=false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<bool> used(nums.size(),false);
        vector<int> temp;

        Backtracking(nums,ans,used,temp);
        return ans;
    }
};