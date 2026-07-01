class Solution {
public:
    bool isAnagram(string s, string t) {
         if (s.length() != t.length()) {
            return false; 
        }
        
        unordered_map<char, int> charCount;
        
        // Count characters in string s
        for (char ch : s) {
            charCount[ch]++;
        }
        
        // Decrement counts for characters in string t
        for (char ch : t) {
            charCount[ch]--;
        }
        
        // Check if all counts are zero
        for (const auto& pair : charCount) {
            if (pair.second != 0) {
                return false; // Found non-zero count, not an anagram
            }
        }
        
        return true; // All characters have zero count, s and t are anagrams
    }
};
