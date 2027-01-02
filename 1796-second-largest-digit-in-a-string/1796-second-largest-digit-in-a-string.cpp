class Solution {
public:
    int secondHighest(string s) {
        vector<int> vec(10 , 0) ;
        for(auto ch : s){
            if(isdigit(ch)){
                int digit = ch - '0' ;
                vec[digit]++ ;
            }

        }
        bool lastseen = false ;
        for(int i = 9; i>= 0 ; i--){
            if(vec[i] != 0 && !lastseen){
                lastseen = true ;
            }
            else if(vec[i] != 0 && lastseen){
                return i ;
            }
        }
        return -1 ;
    }
};