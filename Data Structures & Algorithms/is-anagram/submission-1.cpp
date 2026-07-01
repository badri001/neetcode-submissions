class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        vector<int> count(26,0);

        for(int i=0 ; i<s.length() ; i++){
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(int val:count){
            if(val!=0){
                return false;
            }
        }
        return true;
    }
};


// #include <iostream>
// #include <vector>

// int main() {
    
//     using namespace std;
    
//     string s = "badri";
//     string t = "riadb";
    
//     // Create a vector of size 26 initialized to 0
//     vector<int> count(26, 0);
    
//     for(int i=0; i<s.length() ; i++){
//         count[s[i] - 'a']++;
//     }

//     // Print the contents of the vector
//     for (int i = 0; i < count.size(); i++) {
//         cout << count[i] << " "; // Print each element followed by a space
//     }
//     cout << std::endl; // Print a newline at the end
//       for (int i = 0; i < 26; i++) {
//           char c = i + 'a';
//         cout <<c<< " "; // Print each element followed by a space
//     }

//     return 0;
// }
