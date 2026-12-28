class Solution {
public:
    int findNthDigit(int n) {
        
        long long digitLength = 1;
        long long count =9;
        long long start =1;

        while(n>count*digitLength){

            n -=count *digitLength;

            digitLength++;
            count *= 10;
            start *= 10;

        }

        long long number = start + (n-1)/digitLength;

        int index = (n-1)%digitLength;

        string s = to_string(number);

        return s[index] - '0';


    }
};