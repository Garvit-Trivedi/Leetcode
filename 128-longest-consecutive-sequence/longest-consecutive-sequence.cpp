class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int i = 0;i<n;i++){
            st.insert(nums[i]);
        }

        int maxl = 0;

        for(int num : st){
            if(st.find(num - 1) == st.end()){
      int c =1;
      int curr = num;
      while(st.find(curr + 1) != st.end()){
        curr++;
        c++;
      }
      maxl = max(maxl,c);
            }
        }
        return maxl;
    }
};