class Solution {
public:

    string encode(vector<string>& strs) {
        if (strs.size() == 0){
            return string(1, (char)258);
        }

        string encoded_string = "";
        char seperator = (char)257;

        for(int i=0 ; i< strs.size() ; i++){
            encoded_string += strs[i] + seperator;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        string temp = "";
        char seperator = (char)257;


        if(s == string(1, (char)258)) return {};

        for(int i=0 ; i<s.size() ; i++){
            if(s[i] == seperator){
                decoded_strs.push_back(temp);
                temp = "";
            }
            else{
                temp += s[i];
            }
        }

        return decoded_strs;
    }
};
