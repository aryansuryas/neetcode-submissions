class Solution {
public:
    int hammingWeight(uint32_t n) {
 uint32_t res= 0;
 for(int i=0;i<sizeof(n)*8;i++){
    if((n>>i)&1)res++;    
 }
    return res;}
};
