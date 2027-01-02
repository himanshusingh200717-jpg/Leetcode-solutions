class Solution {
public:
    int secondHighest(string s) {
        int first=-1;
        int second=-1;
        for(char x:s){
            if(!isdigit(x))continue;
                int digit=x-'0';
                     if(digit>first){
                        second=first;
                        first=digit;
                     }
                     else if(digit>second&&digit<first){
                        second=digit;

                     }
                
               
                
            }

        return second;
        
    }
};