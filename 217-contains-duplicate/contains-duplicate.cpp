class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;

        for(int i = 0; i < nums.size() ; i++){
            if(st.find(nums[i]) != st.end()){//element does not exit in the set
                return true;
                
            }
            st.insert(nums[i]);
        }
        return false;
    }
};