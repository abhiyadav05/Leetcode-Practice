class Solution {
public:
    int flipLights(int n, int p) {
        set<string> st;
        for(int m=0;m<16;m++) {
            int ones=__builtin_popcount(m);
            if(p<ones || (p-ones)%2!=0){
                continue;
            }
            string s(n,'1');
            for(int i=0;i<n;i++) {
                int f=0;
                if(m&1){
                    f++;
                }
                if((m&2) && (i%2==1)){
                    f++;
                }
                if((m&4) && (i%2==0)){
                    f++;
                }
                if((m&8) && (i%3==0)){
                    f++;
                }
                if(f%2){
                    s[i]='0';
                }
            }
            st.insert(s);
        }
        return st.size();
    }
};