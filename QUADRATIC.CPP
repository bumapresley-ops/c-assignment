#include <iostream>
#include <cmath>
using namespace std;
double quadratic(double a, double b, double c){
    double x1, x2;
    double result;
    double ans;
    ans=pow(b,2);

    result=sqrt(ans+4*a*c);
    x1=b+(result/2);
    x2=b-(result/2);


}int main(){
    int d,e,f;
    cout<<"enter value for a"endl;
    cin>>d;
    cout<<"enter value for b"endl;
    cin>>e;
    cout<<"enter value for c"endl;
    cin>>f;
    cout<<"the two roots are"<<quadratic(d,e,f);
    return 0;
}
