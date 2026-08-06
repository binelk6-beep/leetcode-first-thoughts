//28.Find the index of the first occurence in a string

class Solution {
public:
    int strStr(string haystack, string needle) {
        if(haystack.length() < needle.length()){
            return -1;
        }
        int i = 0;
        while(i <= haystack.length() - needle.length()){
            if(haystack[i] == needle[0]){
                int j = 0;
                while( i+j < haystack.length() && j < needle.length()){
                    if(haystack[i+j] != needle[j]){
                        break;
                    }
                    j++;
                }
                if( j == needle.length() )
                    return i + j - needle.length();
            }
            i++;
        }
        return -1;
    }//就是朴素的遍历大字符串haystack,当找到和needle[0]相等，开始判断，唯一细节就是不能真的在一次判断中改了i的值，i还是应该一位位的移动来判断
};


//66.Plus One

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int tail = digits.size() - 1;
        int carry = 0;
        if (digits[tail] == 9) {
            if (tail == 0) {
                digits[0] = 1; digits.push_back(0);
                return digits;
            }//处理特殊情况
            else {
                digits[tail] = 0; carry = 1; tail--;
            }
        }
        else {
            digits[tail] = digits[tail] + 1;
            return digits;
        }
        while (carry != 0) {
            if (digits[tail] == 9)
                if (tail == 0) {
                    digits.push_back(0);
                    digits[0] = 1;
                    return digits;
                }
                else {
                    digits[tail] = 0; tail--;
                }
            else {
                digits[tail] = digits[tail] + 1;
                carry = 0;
            }
        }
        return digits;
    }
};
