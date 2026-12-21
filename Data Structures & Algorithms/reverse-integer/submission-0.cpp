class Solution {
public:
    int reverse(int x) {
        bool neg=false;
        if(x<0){
          x=-x;
          neg=true;  
        } 
        string s=to_string(x);
        int i=0,j=s.length()-1;
        while(i<j){
            swap(s[i],s[j]);
            i++;
            j--;
        }
        long  int y;
        if(neg) y=-stol(s);
        else y=stol(s);
        if(y>INT_MAX||y<INT_MIN) return 0;
        if(neg) return -stoi(s);
        return stoi(s);
    }
};
