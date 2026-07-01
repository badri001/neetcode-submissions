class Solution {


bool isAnagram(string str1, string str2) {
	vector<int> count(26,0);

	if(str1.length() != str2.length()) return false;



	for(int i=0; i< str1.length() ; i++) {
		count[str1[i] - 'a']++;
		count[str2[i] - 'a']--;
	}

	for(int val : count) {
		if(val!=0)
			return false;
	}

	return true;
}

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> matches;
    set<string> matchedValues ;
	
    if(strs.size()== 1){
        return {strs};
    }

	for(int i = 0 ; i< strs.size(); i++) {
        const bool alreadyMatched = (matchedValues.find(strs[i]) != matchedValues.end());
        if(alreadyMatched) continue;

		vector<string> currMatch= {strs[i]} ;

		for(int j = i+1; j<strs.size(); j++ )
		{
			if(strs[i].length() == strs[j].length()) {
				const bool isMatched=isAnagram(strs[i], strs[j]);
				if(isMatched && !alreadyMatched) {
					currMatch.push_back(strs[j]);
                    matchedValues.insert(strs[j]);
				}

			}
		}
        matches.push_back(currMatch);
		
	}
      return matches;
    }
};
