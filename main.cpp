// Gran cantidad de este código fue generado por chatGPT
// Yo lo adapté para simplificarlo para la clase


#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN

#include "doctest.h"
#include <stdexcept>
#include <iostream>
#include <string>
#include "DoubleStack.hpp"

using namespace std;


TEST_CASE("Let's grow some lists and compare them") {
    DoubleStack<string> S;
    cout << S.debugContents() << endl;
}
