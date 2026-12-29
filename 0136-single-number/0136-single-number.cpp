class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
 
        for(auto it : mp){   // it means map ka ek element (key:val) pair, auto ko compiler smj lega it ka data type kya hai 
            if(it.second == 1){
                return it.first;
            }
        }
        return -1;
    }
};