class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
    int c=0;
        for(auto it=digits.rbegin();it!=digits.rend();++it){
            if(it==digits.rbegin()){
                int sum=*it+1;
                c=sum/10;
                *it=sum%10; 
            }
            else{
                int sum=*it+c;
                c=sum/10;
                 *it=sum%10;
            }
        }
        if(c!=0) digits.insert(digits.begin(),c);
        return digits;
    }
};
