#include "functions.h"
int main()
{
    string input;
    cout<<"n: ";
    if(!(cin>>input)||input.empty()||
       input.find_first_not_of("0123456789")!=string::npos) return 1;
    unsigned long long n;
    try {n=stoull(input);} catch(...){return 1;}
    int depth=0;
    int sum=digitSum(n,depth,0,&cout);
    cout<<"Sum: "<<sum<<"\nDepth: "<<depth<<'\n';
}
