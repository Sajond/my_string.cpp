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
    size_t size() const; 
    MyString operator+(const MyString& other) const; 
};

//---------------------------------------------- //constructors/ destructors (basically memory management in C++) ----------------------------------------------
MyString:: MyString(){
    str = new char[1];
    str[0] = '\0'; 
    std::cout << "String initialised" << std::endl; 
}

MyString:: MyString(const char* param){
    if(param == nullptr){
        str = new char[1]; 
        str[0] = '\0'; 
    } else {
        str = new char[strlen(param) + 1]; 
        // std::cout << "String memory allocated" << std::endl; 
        strcpy(str, param); 
        // std::cout << "String copied to memory" << std::endl; 
    }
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
//double const:  1. returned chars cannot be modified, 2. method cannot modify objects member variables. 

const char* MyString:: c_str() const {
    return str;                             // return pointer to char of std::string object 
};

size_t MyString:: size() const {
    return strlen(str); 
}; 

//concat with operator+
MyString MyString::operator+(const MyString& other) const{
    char* result = new char[strlen(str) + strlen(other.str) + 1]; 
    strcpy(result, str); 
    strcat(result, other.str); 
    MyString combined(result); 
    delete[] result; 
    return combined;  
}

/* 
constructors
concat with operator+
append with operator+=
append with append()
replace pattern inside string
find
rfind
substr
compare with compare() and operator==()
operator<<
access c string with c_str()*/