#include<iostream>

 using std::cout;         
 using std::endl;
 
 class Nat_arith {
private:
int left;
int right;
int answer;

public:
/*must have defualt constructer form safelty of c++ myself and others */
Nat_arith();
Nat_arith(int, int);
int add(int, int)
void addition (){answer=add(left,right);
                return ; }

 };

 class Z_arith : public Nat_arith(){
private:
    int Z_left;
    int Z_right;
    int Z_answer;

public: 
    Z_arith();
    Z_arith(int, int);
    void Z_addition(){Z_answer=add(Z_left,Z_right);
                        return ; }
    void Z_subtraction(int,int);
    viod z_subtraction () (Z_left,Z_right)  

 };

Z_arith::Z_arith(){
    Z_left=1;
    Z_right=1;
    Z_answer=1;
};

 Z_arith::Z_arith(){
    Z_left=l;
    Z_right=r;
    Z_answer=0;
};

NAt_arith::
    



Nat_arith(int l, int r) {
//must assire that l and r are naural 
if (l>0) && (r<0) {
    left = 1 
    right = r;
}else {
    left = 1 
    right = 1 ;
}
}