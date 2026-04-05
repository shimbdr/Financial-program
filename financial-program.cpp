#include <iostream>
#include <string>
using namespace std;
int main()
{
int sum=0;
    int i,j,x;
    
    cout<<"this program"<<endl;
    for(i=1;i<=6;i++)
    {
    cout<<"enter num "<<endl;
    cin>>x;
     sum=sum+x;
    
    }

cout<<"sum ="<<sum;
cout<<endl;
if (sum>=300000)
{
    cout<<"Surplus";
    string Surplus[2] = {"1- Investing in another company" , "2- Improving the company's decorations"};



for(i=0;i<2;i++)
{
    cout<< Surplus[i] << endl;
}
}
else
{
cout<<"inability"<<endl;
string inability [4] = {"1- Taking financing from the state in the sense of borrowing","2- A loan from an institution",
"3- Use of emergency funds",
"4 - Use the surplus"};

for(j=0;j<4;j++)
{
cout<<inability[j]<<endl;
}
}
return 0;
}
