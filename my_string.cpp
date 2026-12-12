#include <iostream>
#include <cstring> 

class MyString{
    private:
    char* str; 
    
    
    public:
    MyString();       
    MyString(const char* param);    
    MyString(const MyString& other);     // for assignments like MyString s2 = s4;                                         
    ~MyString();
    const char* c_str() const;  
}
//---------------------------------------------- //constructors/ destructors (basically memory management in C++) ----------------------------------------------
MyString:: MyString(){
    str = nullptr;
    std::cout << "String initialised" << std::endl; 
}

MyString:: MyString(const char* param){
    str = new char[strlen(param) + 1]; 
   // std::cout << "String memory allocated" << std::endl; 
    
    strcpy(str, param); 
   // std::cout << "String copied to memory" << std::endl; 
}

MyString::MyString(const MyString& other){
    str = new char[strlen(other.str) + 1 ];  
    strcpy(str, other.str); 
}

MyString:: ~MyString(){
    delete[] str; 
   // std::cout << "String deleted" << std::endl; 
}

// --------------------------------------------------------- METHODS ---------------------------------------------------------------------
//doube const 1. returned chars cannot be modified, 2. method cannot modify objects member variables. 

const char* MyString:: c_str() const {
    return str;                             // return pointer to char of std::string object 
}



int main(){
    MyString string = "Hello World"; 
    MyString string2; 
    return 0;
    
}