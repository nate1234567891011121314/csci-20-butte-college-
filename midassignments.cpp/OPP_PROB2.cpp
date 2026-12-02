 #include<iostream>

using std::cout;
using std::endl;


class C_Program {
private:
    int coolness;
    int aura;
    int based;

public:
    C_Program();
    C_Program(int c, int a, int b);

    //public funvtion 1
    bool samecoolness(C_Program a ,C_Program b);

    //public function 2
    int totalvibe();
};

class python : public C_Program{
private:
//1 private variable 
    int soy;

public:
    python();
    python(int c, int a, int b,int s);

    // 1 public function 
    int netvibe ();
};

// definayions c program
C_Program::C_Program (){
    coolness = 0;
    aura = 0;
    based = 0;
};

C_Program::C_Program (int c, int a, int b){
    coolness = c;
    aura = a;
    based = b;
};


bool C_Program::samecoolness(C_Program a, C_Program b) {
    if (a.coolness == b.coolness) {
        return true; 
        } else {
            return true;
    }
}

int C_Program::totalvibe() {
     return coolness+aura+based;
}
// python defination S

python::python (){
    soy = 0;
};

python::python (int c, int a, int b, int s){
    soy = s;
};

int python::netvibe () {
    return  totalvibe() - soy;
};

int main() {
    C_Program  Oracle(100,100,100);
    C_Program Linux(50,50,50);
    python Chud(0,0,0,100);

    cout << Oracle.samecoolness(Oracle, Linux) << endl;
    cout << Oracle.totalvibe () << endl;
    cout << Chud.netvibe () <<  endl;

    return 0;
}