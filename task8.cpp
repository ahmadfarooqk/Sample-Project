#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    long long int bin=0,binary=0,rem=0,c=1,count=0;
    double ans=0.0;
    while(c==1){
        count=0;
    cout<<"Input Binary: ";
    cin>>bin; binary=bin;
    while(bin>0){
        count++;
    rem=bin%10;
    bin=bin/10;
    if(rem==0||rem==1)
    {
        c=0;
        continue;
    }
    else
    {
        c=1;
        break;
    }
}
if(c==0)
{
    cout<<"Proceeding:"<<endl;
}
else{
    cout<<"Invalid"<<endl;
}
}
c=0;rem=0;
while(c<=count)
{   rem=binary%10;
    ans=ans+ rem*pow(2,c);
    c++;
    binary=binary/10;
}
cout<<"equivalent Decimal Number: "<<ans<<endl;
}