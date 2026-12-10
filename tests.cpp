#include "functions.h"
#include <cassert>
int main()
{
    int depth=0;
    assert(digitSum(12345,depth)==15 && depth==5);
    depth=0;assert(digitSum(1002,depth)==3 && depth==4);
    depth=0;assert(digitSum(0,depth)==0 && depth==0);
    depth=0;assert(digitSum(9,depth)==9 && depth==1);
    cout<<"All 4 tests passed\n";
}
