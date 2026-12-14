
class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;
        stringstream ss(path);
        string s;

        while(getline(ss, s, '/'))
        {
            if(s == "" || s == ".")
                continue;

            else if(s == "..")
            {
                if(!st.empty())
                    st.pop();
            }
            else
            {
                st.push(s);
            }
        }

        string ans = "";  // Changed here

        while(!st.empty())
        {
            ans = "/" + st.top() + ans;
            st.pop();
        }

        if(ans == "")
            return "/";

        return ans;
    }
};



 //stringstream ss(path);//This creates a string stream from the given string path.
         //It allows us to read the string piece by piece, just like taking input using cin.