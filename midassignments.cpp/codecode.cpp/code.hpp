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
int addition ();

 };

Nat_arith::Nat_arith(){
    left = 1;
    right = 1;
    answer = 1;
}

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