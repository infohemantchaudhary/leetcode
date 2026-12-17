class Solution {
public:
 int gcd(int a, int b) {
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
 }
    int gcdOfOddEvenSums(int n) {
        int odd = 0;
        int even = 0;
        for(int i = 1; i <= 2*n ; i += 2){
            odd += i;
            even += i + 1;
        }
    return gcd(odd,even);
    }
};