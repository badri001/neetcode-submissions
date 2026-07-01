class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        for(int i=0 ; i<nums.size()-1 ; i++ ) {
		int complement =  target - nums[i] ;
		for(int j=i+1 ; j<nums.size(); j++) {
		    cout<<complement<<nums[j]<<endl ;
			if(complement == nums[j]) {
              return{i,j};
			}
		}
	}
    }
};
