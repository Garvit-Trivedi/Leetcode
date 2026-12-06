class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++){
            st.insert(nums[i]);
        }

        int maxi = 0;

        for(auto num : st){
            if(st.find(num - 1) == st.end()){
                int c = 1;
                int current = num;

                while(st.find(current + 1) != st.end()){
                    current++;
                    c++;
                }

                maxi = max(maxi, c);
            }
        }

        return maxi;
    }
};