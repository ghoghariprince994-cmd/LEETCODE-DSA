class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int n=words.size();
     
      int i=0;
           string temp="";
         while(i<n &&temp.size()!=s.size())
         {
            temp=temp+words[i];
            i++;
         }
         i=0;
         if(temp.size()>s.size())return false;
        while(i<s.size() )
        {
            if(s[i]!=temp[i])
            {
                return false;
            }
            i++;

        }
         return true;
        

    }
};