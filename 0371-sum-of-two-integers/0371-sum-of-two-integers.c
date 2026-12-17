int getSum(int a, int b) {
    unsigned int ua = (unsigned int)a;
    unsigned int ub = (unsigned int)b;
    while(ub!=0){
        unsigned int carry = (unsigned int)(ua & ub)<<1;
        ua = ua ^ ub ;
        ub = carry;
    }
    return (int)ua;
}