#include <iostream>
#include "src/kalman.hpp"


int main(){
  Kalman hi(0.0,5.0,7.2,0.1,9.0);
  hi.Step(10.0);
  return 0;
}