class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams {};
        for (auto& str: strs)
        {
            string key(26, '\0');
            for (char c : str)
                ++key[c - 'a'];
            anagrams[move(key)].push_back(move(str));
        }

        vector<vector<string>> ans {};
        for (auto& [key, value] : anagrams)
            ans.push_back(move(value));

        return ans;
    }
};
