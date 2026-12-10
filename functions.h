#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>
#include <stdexcept>
#include <algorithm>
#include <limits>
using namespace std;
#include <string>
int digitSum(unsigned long long n, int& depth,
             int level=0, ostream* trace=nullptr)
{
    depth=max(depth,level);
    if(trace) *trace<<"Level "<<level<<": n="<<n<<'\n';
    if(n==0) return 0;
    return static_cast<int>(n%10)+digitSum(n/10,depth,level+1,trace);
}
