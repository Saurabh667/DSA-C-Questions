// // myy aproach 

// class Solution {
// public:
//     string maxValue(string n, int x) {
//         string ans = n;

//         if (n[0] == '-') {
//             for (int i = 1; i <= n.length(); i++) {
//                 string temp = n;
//                 temp.insert(i, to_string(x));

//                 if (temp < ans) {
//                     ans = temp;
//                 }
//             }
//         }
//         else {
//             for (int i = 0; i <= n.length(); i++) {
//                 string temp = n;
//                 temp.insert(i, to_string(x));

//                 if (temp > ans) {
//                     ans = temp;
//                 }
//             }
//         }

//         return ans;
//     }
// };

class Solution {
public:
    string maxValue(string n, int x) {

        char digit = x + '0';

        if (n[0] == '-') {

            for (int i = 1; i < n.length(); i++) {

                if (n[i] > digit) {
                    n.insert(i, 1, digit);
                    return n;
                }
            }
        }
        else {

            for (int i = 0; i < n.length(); i++) {

                if (n[i] < digit) {
                    n.insert(i, 1, digit);
                    return n;
                }
            }
        }

        n.push_back(digit);

        return n;
    }
};