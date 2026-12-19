/*# include <iostream>
# define x 25
using namespace std ;
int main(){
    const int y=75;
    cout<<x<<y<<endl;
    long double a=33.14;
    int b=5;
    //int c=a/b;
    cout<<a/b<<endl;
    cout<<sizeof(long double);
    return 0;
}*/

// PROGRAM TO CONVERT BINARY TO DECIMAL :
/*# include <iostream>
using namespace std;
void binTodec(int biNum){
    int n=biNum;
    int decNum=0;
    int pow=1;
    while(n>0){
        int lastdigit=n%10;
        decNum+=lastdigit*pow;
        pow=pow*2;
        n=n/10;

    }
    cout<<decNum<<endl;
}
int main(){
    int i;
    cout<<"ENTER THE BINARY NUMBER:";
    cin>>i;
    binTodec(i );
    return 0;


}*/

// PROGRAM TO CONVERT DECIMAL TO BINARY:
/*#include <iostream>
using namespace std;
void decTobin(int decNum)
{
    int n = decNum;
    int pow = 1;
    int biNum = 0;
    while (n > 0)
    {
        int rem = n % 2;
        biNum += rem * pow;
        n = n / 2;
        pow = pow * 10;
    }
    cout << biNum;
}
int main()
{
    int i;
    cout << "ENTER THE VALUE 0F DECIMAL NUMBER:";
    cin >> i;
    decTobin(i);
    return 0;
}*/