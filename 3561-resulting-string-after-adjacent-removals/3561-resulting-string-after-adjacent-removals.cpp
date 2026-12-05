class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        stack<char> st;
        int n = s.size();

        for(int i = 0; i<n; i++){
            if(!st.empty()){
                int diff = abs(s[i]-st.top());

                if(diff == 1 || diff == 25){
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);
        }

        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};