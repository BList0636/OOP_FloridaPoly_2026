#include <iostream>
#include <string>
#include <exception>

class MyException{
public:
    MyException(int ec, const std::string& em) : errCode(ec), errMes(em) {}

    void printErrorMes(){
        std::cout << "Error Code: " << errCode << " | " << errMes << std::endl;
    }
private:
    int errCode;
    std::string errMes;
};

class Fraction{
public:
    Fraction(int num, int denom) : num(num), denom(denom){}

    double quotient(){
        if (denom == 0){
            throw 777;
        }
        if (num * denom < 0){
            throw "Negative";
        }
        if (num / denom > 100){
            throw MyException(100, "Too big");
        }
        return num/denom;
    }
private:
    int num, denom;
};

int main(){
    int n1, n2;

    std::cout << "Enter num, denom: ";
    std::cin >> n1 >> n2;
    Fraction frac(n1,n2);
    try {
        double q = frac.quotient();
        std::cout << "Quotient: " << q;
    }
    catch(int ex){
        std::cout << "Error code: " << ex << std::endl;
    }
    catch(char const* ex){
        std::cout << "Error: " << ex << std::endl;
    }
    catch(MyException ex){
        ex.printErrorMes();
    }
    catch(...){
        std::cout << "Unknown exception\n";
    }

    std::cout << "Program continues";

}