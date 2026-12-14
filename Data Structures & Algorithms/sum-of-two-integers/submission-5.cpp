class Solution {
public:
    int getSum(int a, int b) {
        int sum=0,cin=0;
        for(int i=0;i<31;i++){
            int a_bit=(a>>i)&1;
            int b_bit=(b>>i)&1;
            int s_bit=a_bit^b_bit^cin;
             cin=a_bit&b_bit|(cin&(a_bit^b_bit));
            sum=sum|(s_bit<<i);
        }
        return (sum>2000)?-(INT_MAX-sum+1):sum;
    }
};
