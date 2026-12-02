
class Solution {
public:
    int countVowelSubstrings(string word) {
        int ans = 0;

        for(int i = 0; i < word.size(); i++) {

            unordered_map<char, int> cnt;

            for(int j = i; j < word.size(); j++) {

                char c = word[j];

                if(c != 'a' && c != 'e' && c != 'i' &&
                   c != 'o' && c != 'u') {
                    break;
                }

                cnt[c]++;

                if(cnt.size() == 5) {
                    ans++;
                }
            }
        }

        return ans;
    }
};