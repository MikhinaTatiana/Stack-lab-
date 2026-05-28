#include <iostream>
#include "Vector.h"
#include <stdexcept>

void Vector::push(const ValueType& value){
    _data.push_back(value);
}

void Vector::pop(){
    if (isEmpty() == 0){
        _data.pop_back();
    }
}

const ValueType& Vector::top() const{
    if (isEmpty()){
        throw std::out_of_range("Vector::top() on empty stack");
    }
    return _data.back(); 
}

bool Vector::isEmpty() const{
    return _data.empty();
}

size_t Vector::size() const{
    return _data.size();
}

IStackImplementation* Vector::clone() const{
    Vector* newV = new Vector;
    newV->_data = _data;
    return newV;
}