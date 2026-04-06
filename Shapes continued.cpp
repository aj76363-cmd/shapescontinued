
// Shapes continued.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <cassert>

using namespace std;


class sh {
public:
    virtual double geta() = 0;

    virtual double getp() = 0;

    virtual string names() = 0;

    virtual ~sh() {}
};

class rec : public sh {
protected:
    double width;
    double hi;


public:
    rec(double w, double h) {
        width = w;
        hi = h;
    }

    virtual double geta(){

        return width * hi;
    }

    virtual double getp() {
        return 2 * (width + hi);

    }

    virtual string names(){

        return "Rectangle";
    }
};
class squ : public rec {
public:
    squ(double side) : rec(side, side) {}



    virtual string names(){
        return "square";

    }
};

class Rtri : public sh {
protected:

    double ba;

    double hi;

public:
    Rtri(double b, double h) {
        ba = b;
        hi = h;
    }

   virtual double geta(){
        return 0.5 * ba * hi;
    }

   virtual double getp(){

        double hyp = sqrt(ba * ba + hi * hi);

        return ba + hi + hyp;
    }

   virtual string names(){
        return "Right Tri";

    }

};


class icotri : public Rtri {
public:

    icotri(double side) : Rtri(side, side) {}

    virtual string names(){

        return "Iso Right Tri";

    }
};

class cir : public sh {
private:
    double rad;


public:
    cir(double r) {
        rad = r;
    }

    virtual double geta(){


        return 3.14 * rad * rad;
    }

   virtual double getp() {

        return 2 * 3.14 * rad;

    }


    virtual string names(){

        return "circle";
    }
};

void printAreaToScreen(sh* s) {

    cout << s->names() << " area = " << s->geta() <<"\n";
}
int main() {

    cir c(1);  
    rec r(2, 3);  
    squ s(4);       

    Rtri rt(3, 4);  
    icotri iso(5);

    assert(abs(c.geta() - 3.14) == 0);
    assert(abs(c.getp() - (2 * 3.14))==0);

    assert(r.geta() == 6);
    assert(r.getp() == 10);
    assert(s.geta() == 16);
    assert(s.getp() == 16);
    assert(rt.geta() == 6);

    assert(iso.geta() == 0.5 * 5 * 5);

    double expected = 5 + 5 + sqrt(50);

   
    sh* sha[5];

    sha[0] = &c; 
    sha[1] = &r;
    sha[2] = &s;

    sha[3] = &rt;
    sha[4] = &iso;

    cout << "\n~Fancy Print~\n";

    for (int i = 0; i < 5; i++) {
        printAreaToScreen(sha[i]);
    }

    cout << "\nYou Passed\n";

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
