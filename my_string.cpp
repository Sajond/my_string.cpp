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
    MyString& operator+=(const MyString& other); //modifier so no const?
    MyString& append(const MyString& other); 
    size_t find(const MyString& target, size_t pos = 0) const; //can specify default args in declarations, stays in class dec not func definition. 
    static const size_t npos = -1; 
    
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
MyString MyString::operator+(const MyString& other) const{  //produces and returns a new object. 
    char* result = new char[strlen(str) + strlen(other.str) + 1]; 
    strcpy(result, str); 
    strcat(result, other.str); 
    MyString combined(result); 
    delete[] result; 
    return combined;  
}

MyString& MyString::operator+=(const MyString& other){
    char* result = new char[strlen(str) + strlen(other.str) + 1]; 
    strcpy(result, str); 
    strcat(result, other.str);
    delete[] str; //frees memory
    str = result; 
    return *this; //this = pointer to current object / *this = actual object / &mystring returns ref to existing object, so no new creation. 
}

//non necessity to have both apart from clarity. instead of duplicating logic we just call the overloaded operator.  
MyString& MyString::append(const MyString& other){
    return *this += other; 
}

size_t MyString:: find(const MyString& target, size_t pos) const{
    if(pos > strlen(str)) return npos; 
    if(strlen(target.str) == 0) return pos; 
    if(strlen(target.str) > (strlen(str) - pos)) return npos; 
    
    
    size_t max_boundary = strlen(str) - strlen(target.str); 
    for(size_t i = pos; i <= max_boundary; i++){
        size_t j; 
        
        for(j = 0; target.str[j] == str[i + j]; j++){
        }
        if(j == strlen(target.str)) return i;
    }
    return npos; //no match
    
}

/* 
replace pattern inside string

rfind
substr
compare with compare() and operator==()
operator<<


DONE: 
constructors
concat with operator+
append with operator+=
append with append()
access c string with c_str()

*/