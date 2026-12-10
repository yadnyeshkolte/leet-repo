class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        map<int, int> score;
        for(int i=0;i<n;i++){
            score[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int old = operations[i][0];
            int newone = operations[i][1];
            int index = score[old];
            nums[index]=newone;
            score[newone]=index;
            score.erase(old);
        }
        return nums;
    }
};