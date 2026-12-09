class Solution {
    string buildStrs;
    vector<string> strsList;
    int strsLen;
public:

    string encode(vector<string>& strs) {
        for(int i = 0; i < strs.size(); i++){
            buildStrs += to_string(strs[i].size()) + "#" + strs[i];
        }
        return buildStrs;
    }

    vector<string> decode(string s) {
        int i = 0;
        int counter = 0;
        string numString;
        while (i < s.size()){
            if(isdigit(static_cast<unsigned char>(s[i]))){
                numString += s[i];
                if(i + 1 < s.size() and s[i + 1] == '#'){
                    counter = std::stoi(numString);
                    numString = "";
                    // std::cout << counter << "\n";
                    strsList.push_back(s.substr(i+2, counter));
                    i = (i + 1) + counter;
                    // std::cout << i;

                }
                i++;
            }
            // if(isdigit(static_cast<unsigned char>(s[i])) and i + 1 < s.size() and s[i + 1] == '#'){
            //     counter = s[i] - '0';
            //     strsList.push_back(s.substr(i+2, counter));
            // }

        }

        return strsList;
    }
};
