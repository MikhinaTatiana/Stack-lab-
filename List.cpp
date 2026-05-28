#include <iostream>
#include "List.h"
#include <stdexcept>

void List::push(const ValueType& value){
    _data.push_back(value);
}

void List::pop(){
    if(isEmpty() == 0){
        _data.pop_back();
    }
}

const ValueType& List::top() const{
    if(isEmpty()){
        throw std::out_of_range("List::top() on empty");
    }
    return _data.back();
}

bool List::isEmpty() const{
    return _data.empty();
}

size_t List::size() const{
    return _data.size();
}


IStackImplementation* List::clone() const{
    List* newL = new List;
    newL->_data = _data;
    return newL;
}