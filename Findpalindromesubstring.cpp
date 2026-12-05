//Cisco oa problem 
class Solution {
public:
 bool check(string val){
     int i = 0;
     int j = val.size() - 1;
     while(i<j){
          if(val[i]!= val[j]){
              return false;
          }
          i++;
          j--;
     }
     return true;
 }
    string findPalindromeSubString(string inputStr) {
        int  i = 0;
        int j = inputStr.size() - 1;
        string ans = "None";
        while(i<j){
            string t = inputStr.substr(i,j);
            if(check(t) == true){
                ans = t;
                break;
            }
            i++;
            j--;
        }
        return ans;
    }
};