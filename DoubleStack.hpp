#ifndef DOUBLESTACK_HPP
#define DOUBLESTACK_HPP

#include <iostream>
#include <stdexcept>
#include <sstream>

using namespace std;

template <typename T>
string toStr( const T &value) 
{
    ostringstream oss;
    oss << value;
    return oss.str();
}

template <typename T, int MAX_SIZE = 5>
class DoubleStack
{
private:
    T data[MAX_SIZE];
    int top1; // index of the top element in stack 0
    int top2; // index of the top element in stack 1


public:
  

    // This function returns a string the state of the array and values of top1 and top2
    // You can use it for debugging purposes.
    string debugContents() const
    {
        string st = toStr(data[0]);
        for (int i = 1; i < MAX_SIZE; i++) {
            st = st + " | " + toStr(data[i]);
        }
        st = st + "   top1:" + toStr(top1);
        st = st +  " top2: " + to_string(top2); 
        return st;
    }
};

#endif
