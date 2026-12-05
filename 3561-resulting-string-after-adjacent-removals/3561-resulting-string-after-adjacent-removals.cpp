class Solution {
public:
    string resultingString(string s) {
        // Approach 1: Using Stack — Time Complexity: O(N), Space Complexity: O(N)
        /*
        stack<char> st;

        for(int i = 0; i < s.size(); i++){
            if(!st.empty()){
                if(abs(st.top() - s[i]) == 1){
                    st.pop();
                }else if(st.top() == 'z' && s[i] == 'a'){
                    st.pop();
                }else if(st.top() == 'a' && s[i] == 'z'){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }else{
                st.push(s[i]);
            }
        }

        string str;
        while(!st.empty()){
            str += st.top();
            st.pop();
        }
        reverse(str.begin(), str.end());
        return str;
        */

        // Approach 2: More Optimal Solution (String as Stack) — Time Complexity: O(N)
        string str;
        str.reserve(s.size());

        for(int i = 0; i < s.size(); i++){
            if(!str.empty()){
                if(abs(str.back() - s[i]) == 1){
                    str.pop_back();
                }else if(str.back() == 'z' && s[i] == 'a'){
                    str.pop_back();
                }else if(str.back() == 'a' && s[i] == 'z'){
                    str.pop_back();
                }else{
                    str.push_back(s[i]);
                }
            }else{
                str.push_back(s[i]);
            }
        }

        return str;
    }
};