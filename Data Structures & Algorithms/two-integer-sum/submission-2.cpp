class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numMap;
        for(int i=0;i<nums.size();i++){
            int complement = target - nums[i];
            if(numMap.count(complement)){
                return{numMap[complement] , i};
            }
            numMap[nums[i]] = i;
        }
       
    }
};

// #include <iostream>
// #include <vector>

// using namespace std;

// TC : o(n^2);

// vector<int> twoSums(vector<int>& nums, int target) {
// // std::vector<int> twoSums(std::vector<int>& nums, int target) {
//     cout<<"invoked";
//     cout<<nums.size();
//     vector<int> arr; 
    
    
//     for(int i=0 ; i<nums.size()-1 ; i++ ) {
// 		int complement =  target - nums[i] ;
// 		for(int j=i+1 ; j<nums.size(); j++) {
// 		    cout<<complement<<nums[j]<<endl ;
// 			if(complement == nums[j]) {
//                 arr.push_back(i);
//                 arr.push_back(j); 
//                 return arr;
// 			}
// 		}
// 	}
	
// 	return {0,0};
// };

//TC : o(n)
// vector<int> twoSums(vector<int>& nums, int target) {
// 	unordered_map<int,int> num_map;
// 	for(int i=0; i<nums.size(); i++) {
// 		int complement = target - nums[i];
// 		if(num_map.count(complement))
// 		{
// 			for(auto& d:num_map) {
			    
// 				std::cout << d.first << ","<< d.second<< endl;
// 			}

// 			return {num_map[complement], i};
// 		}
// 		num_map[nums[i]] = i;
// 	}
// // 	return {0,0};
// }


// int main() {


// //   Input:
// // nums = [3,4,5,6], target = 7

// // Output: [0,1]




// 	vector<int> nums = {4, 5, 6};
// 	int target = 10 ;
// 	vector<int> res = twoSums(nums, target);
// 	for(int i:res) {
// 	    std::cout << i;
// 	}


	

// }