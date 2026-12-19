
class Solution {
public:
    string freqAlphabets(string s) {
        string alpha = "";

        for (int i = 0; i < s.length(); i++) {

            if (i + 2 < s.length() && s[i + 2] == '#') {
                int num = (s[i] - '0') * 10 + (s[i + 1] - '0');

                alpha += char('a' + num - 1);
                i += 2;
            }
            else {
                alpha += char('a' + s[i] - '1');
            }
        }

        return alpha;
    }
};
