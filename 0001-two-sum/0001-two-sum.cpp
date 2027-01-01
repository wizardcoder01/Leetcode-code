class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
            unordered_map<int,int> mp;
            vector<int> v;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<nums.size();i++){
            int findingvalue = target-nums[i];
        cout<<i << " " <<findingvalue<< " "<<nums[i] <<endl;
            if(mp.count(findingvalue) &&  mp[findingvalue] != i){
                v.push_back(i);
                v.push_back(mp[findingvalue]);
                
                break;
            }
        }
      

        return v;
    }
};