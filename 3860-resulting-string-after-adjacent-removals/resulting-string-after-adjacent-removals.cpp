class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        int i=0;
        while(i<n)
        {
            if(st.empty())
            {
                st.push(s[i]);

            }else{
char x=st.top();

        if(abs(x-s[i])==1 || abs(x-s[i])==25)
        {
           st.pop();
        
        }else{
            st.push(s[i]);
        }
            }
            
        i++;
        }
        string res="";
       while(!st.empty())
       {
        res+=st.top();
        st.pop();

       }
        reverse(res.begin(),res.end());
        return res;
    }
};