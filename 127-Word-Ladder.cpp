class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>> q;
        set<string> st;
        
        for(auto it:wordList)
            st.insert(it);
        
        q.push({beginWord,1});

        while(q.empty() == false)
        {
            string w=q.front().first;
            int lvl=q.front().second;
            q.pop();

            if(w == endWord)
            {
                return lvl;
            }
            for(int i=0;i<w.size();i++)
            {   
                string w1=w;
                for(char j='a';j<='z';j++)
                {
                    w1[i]=j;
                    if(st.find(w1) != st.end())
                    {   
                        int lvl1=lvl+1;
                        st.erase(w1);
                        q.push({w1,lvl1});
                    }
                }
            }
        }
        return 0;
    }
};