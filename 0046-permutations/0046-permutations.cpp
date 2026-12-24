class Solution {
public:
    void Backtrack(vector<vector<int>>& combi, vector<int> list, vector<int>& nums){
        if(list.size() == nums.size()){
            combi.push_back(list);
            return;
        }

        for(int number:nums){
           if(find(list.begin(), list.end(), number) != list.end()){
            continue;
           } 

           list.push_back(number);

           Backtrack(combi,list,nums);

           list.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> combi;
        vector<int> list;

        Backtrack(combi,list,nums);

        return combi;
    }
};