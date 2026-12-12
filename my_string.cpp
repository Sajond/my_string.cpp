#include <iostream>
#include <cstring> 

class MyString{
    private:
    char* str; 

    
    public:
    MyString();       
    MyString(const char* param);                                            
    ~MyString();
}; 

//---------------------------------------------- //constructors/ destructors (basically memory management in C++) ----------------------------------------------
MyString:: MyString(){
    str = nullptr;
}

MyString:: MyString(const char* param){
    str = new char[strlen(param) + 1]; 
}

MyString:: ~MyString(){
    delete[] str; 
}