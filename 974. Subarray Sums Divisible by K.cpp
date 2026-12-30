class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>map;
        map[0]=1;
        int count=0;
        int prefixSum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            prefixSum+=nums[i];
            int remainder=prefixSum%k;
            if(remainder<0){
                remainder+=k;
            }
            if(map.count(remainder)){
                count+=map[remainder];
            }
            map[remainder]++;
        }
        return count;
    }
};
