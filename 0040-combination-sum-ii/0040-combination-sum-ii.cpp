class Solution {
public:
    void Backtracking(vector<int>& candidates, int target,
                      vector<vector<int>>& ans, vector<int>& temp,
                      vector<bool>& used, int idx) {

        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = idx; i < candidates.size(); i++) {

            if (i > idx && candidates[i] == candidates[i - 1])
                continue;

            if (candidates[i] > target)
                break;

            temp.push_back(candidates[i]);

            Backtracking(candidates, target - candidates[i],
                          ans, temp, used, i + 1);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> used(candidates.size(), false);

        sort(candidates.begin(), candidates.end());

        Backtracking(candidates, target, ans, temp, used, 0);

        return ans;
    }
};