class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>map;
        map[0]=-1;
        int n=nums.size();
        int prefixSum=0;
        for(int i=0;i<n;i++){
            prefixSum+=nums[i];
            int remainder=prefixSum%k;
            if(map.find(remainder)!=map.end()){
                if(i-map[remainder]>=2){
                    return true;
                }
            }
            else{
                map[remainder]=i;
            }
        }
        return false;
    }
};
