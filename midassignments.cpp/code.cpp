#include "code.hpp"

int main() {
    cout << "hello world" << endl;
    return 0;
}

int Nat_arith::add (int l, int r) {
    return l + r;
}

int Z_arith::expo(int l, int r) {
    int x = l
    for(int i, i<r,i++=r)
        x = mult(x+1)
        return x;
}  

int Z_arith::mult(int l, int r) {
    int x = l
    for(int i, i<r,i++=r)
        x = add(x+1)
        return x;
}  


