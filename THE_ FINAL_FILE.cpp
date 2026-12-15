#include<iostream>

using std::cout;
using std::endl;

class Nat {
private:
    int left;
    int right;
    int answer;
public:
    Nat();
    Nat(int, int);
    int add(int, int);
    void addition() { answer = add(left, right);
                      return ; }
};

class aura : public Nat {
private:
    int aura_left;
    int aura_right;
    int aura_answer;
public:
    aura();
    aura(int, int);
    
    int sub(int, int);
    void aura_subtraction() { aura_answer = sub(aura_left, aura_right);
                           return ; }
    }

    Nat::Nat() {
    left = 1;
    right = 1;
    answer = 1;
}

Nat::Nat(int l, int r) {
    if ( (l > 0) && (r > 0) ) {
        left = l;
        right = r;
        answer = 1;
    } else {
        left = 1;
        right = 1;
        answer = 1;
    }
}


aura::aura() {
    aura_left = 1;
    aura_right = 1;
    aura_answer = 1;
}

aura::aura(int l, int r) {
    // must assure that l and r are natural
    aura_left = l;
    aura_right = r;
    aura_answer = 0;
}

int Nat::add(int l, int r) {
    return l + r;
}

int Nat::sub(int l, int r) {
    return l + r;
}

// changed name of int because caused issue changed to u=aura 
// base class "Nat" representing the natural number that only has a single function (addition) and a derived class "Int" which has
// single function (subtraction)?
// Does class "Int" have a way to use the operation of addition even though it does not implement it?

// yes class aura has a way to use the opertaion of addtion even though it does not implement it. 
//(does the derived class have a way to use a funciton even though the function isnt diectly in the class?) 
// yes the aura class has a way to use add() function even though the add() isnt directly written in aura class because the function is 
//inhertanted throug the public 
//because of the line class aura : public Nat meaing
// but it cannot use it becuase 
/*
void addition() { answer = add(left, right);
                      return ; }

void aura_subtraction() { aura_answer = sub(aura_left, aura_right);
                           return ; }
    }
};

because the the left and rights and answers are different they cant be used but can be acessed*/