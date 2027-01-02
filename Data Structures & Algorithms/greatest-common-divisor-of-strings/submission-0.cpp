class Solution {
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
public:
    string gcdOfStrings(string str1, string str2) {

        string a1 = str1 + str2;
        string a2 = str2 + str1;

        for(int i = 0; i < a1.size(); i++) {
            if(a1[i] !=  a2[i]) return  "";
        }
        return str1.substr(0,gcd(str1.size(), str2.size()));
    }
};