class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.length()==k) return "0"; //edge case
        stack<char>st;
        string res="";
        for(int i=0; i<num.length(); i++)
        {
        
           while(!st.empty() && st.top()>num[i] && k>0)
           {
             st.pop();
             k--;
           }
           st.push(num[i]);
        }

           while(k>0)
           {
            st.pop();
            k--;
           }

           while(!st.empty())
           {
            res+=st.top();
            st.pop();
           }

           while(res.length() !=0 && res.back()=='0')
           {
              res.pop_back();
           } 

           reverse(res.begin(),res.end());
           if(res.length()==0) return "0";
           return res;







           




        




    }
};