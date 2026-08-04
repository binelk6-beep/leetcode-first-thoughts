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
            }//处理特殊情况9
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