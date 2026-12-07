class Solution {
public:
    string clearDigits(string s) {
        stack<char> st;
        char c;
        for(int i=0;i<s.length();i++)
        {
            c=s[i];
            if(c<'0' || c>'9')
            {
                st.push(c);
            }
            else
            {
                st.pop();
            }
        }
        string ans="";
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        string s1="";
        for(int i=ans.length()-1;i>=0;i--)
        {
            s1+=ans[i]; 
        }
        return s1;
    }
};