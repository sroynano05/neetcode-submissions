class Solution {
public:
    bool isHappy(int n) {
        vector<int>v;
        v.push_back(sum(n));
        while(find(v.begin(),v.end()-1,v.back())==v.end()-1){
            if(v.back()==1) return true;
            v.push_back(sum(v.back()));
        }
        return false;
    }
    int sum(int n){
        int t=0;
        while(n!=0){
           int rem=n%10;
            t+=rem*rem;
            n/=10;
        }
        return t;
    }
};
