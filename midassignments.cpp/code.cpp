#include "code.hpp"


int Nat_arith::add(int l, int r) {
    return l + r;
}
int Z_arith::mult(int l, int r) {
    int x = 0;
    for (int i = 0; i < r; i++) {
        x = add(x, l);
    }

    return x;
}
int Z_arith::expo(int l, int r) {
    int x = 1;
    for (int i = 0; i < r; i++) {
        x = mult(x, l);
    }
    return x;
}
