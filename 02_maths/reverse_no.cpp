class Solution {
  public:
    int reverseDigits(int n) {
        // Code here
        int  RevNum=0;
        while(n > 0){
           int lastdigit = n % 10;
            n = n/10;
            RevNum = (RevNum * 10) + lastdigit ;
            
        }
    }
};