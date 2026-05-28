#include <iostream>
#include "Stack.h"
#include "Vector.h"
#include "List.h"

Stack::Stack(StackContainer container) :
    _containerType(container)
{
    switch (_containerType)
    {
    case StackContainer::Vector:
        _pimpl = new Vector();
        break;
    
    case StackContainer::List:
        _pimpl = new List();
        break;

    default:
    _pimpl = new Vector();
        break;
    }
}


Stack::Stack(const ValueType* valueArray, const size_t arraySize, StackContainer container) :
    Stack(container)
{
    for (int i = 0; i < arraySize; ++i)
    {
        push(valueArray[i]);
    }
}


Stack::Stack(const Stack& copyStack) :
    Stack(copyStack._containerType)
{
    _pimpl = copyStack._pimpl->clone();
}


Stack& Stack::operator=(const Stack& copyStack)
{
    if(this == &copyStack)
    {
        return *this;
    }
    delete _pimpl;
    _containerType = copyStack._containerType;
    _pimpl = copyStack._pimpl->clone();
    return *this;
}


Stack::Stack(Stack&& moveStack) noexcept :
    _containerType(moveStack._containerType),
    _pimpl(moveStack._pimpl)
{
    moveStack._pimpl = nullptr;
}


Stack& Stack::operator=(Stack&& moveStack) noexcept
{
    if(this == &moveStack)
    {
        return *this;
    }
    delete _pimpl;
    _containerType = moveStack._containerType;
    _pimpl = moveStack._pimpl;
    moveStack._pimpl = nullptr;
    return *this;
}

Stack::~Stack(){
    delete _pimpl;
}


void Stack::push(const ValueType& value){
    _pimpl->push(value);
}


void Stack::pop(){
    _pimpl->pop();
}


const ValueType& Stack::top() const{
    return _pimpl->top();
}


bool Stack::isEmpty() const{
    return _pimpl->isEmpty();
}


size_t Stack::size() const{
    return _pimpl->size();
}
