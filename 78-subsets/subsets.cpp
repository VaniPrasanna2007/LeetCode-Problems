class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>cur;
        generate(0,nums,cur,res);
        return res;
    }
    void generate(int ind,vector<int>&nums,vector<int>&cur,vector<vector<int>>&res){
        if(ind==nums.size()){
            res.push_back(cur);
            return;
        }
        cur.push_back(nums[ind]);
        generate(ind+1,nums,cur,res);
        cur.pop_back();
        generate(ind+1,nums,cur,res);
    }
};