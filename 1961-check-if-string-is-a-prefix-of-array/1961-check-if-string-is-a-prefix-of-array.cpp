class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = s.length();
        string temp;
        for(string st : words){
            k -= st.length();
            if(k>=0){
                temp += st;
            }
        }
        cout<<temp<<endl;
        if(temp.compare(s)==0) return true;
        return false;
    }
};