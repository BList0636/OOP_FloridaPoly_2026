#include <iostream>

class Dad {
public:
    Dad(){
        std::cout << "Dad's constructor\n";
    }
    virtual ~Dad(){
        std::cout << "Dad's destructor\n";
    }
};

class Son : public Dad {
public:
    Son(){
        std::cout << "Son's constructor\n";
        data = new int[100];
        std::cout << "Memory allocated\n";
    }
    ~Son() override{
        std::cout << "Son's destructor\n";
        delete[] data;
        std::cout << "Memory deallocated\n";
    }
private:
    int* data;
};

int main(){
    Dad* dad = new Son();

    delete dad;
}