#include <iostream>
using namespace std;
int main(){
int marks;
int sum=0;
int n;
int i;
cout<<"enter the number of marks you wish to enter:";
cin>>n;
   for(i=0;i<=n;i++){
    cout<<"enter mark:";
    cin>>marks;
    cout<<endl;
    sum=sum+marks;
    cout<<sum;
    cout<<endl;
}

}
