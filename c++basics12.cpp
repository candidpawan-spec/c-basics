//
/*# include <iostream>
using namespace std;

int product(int a,int b=5){
    int product=a*b;
    return product;

}
int main(){
    int produc=product(2);
    cout<<"product="<<produc<<endl;

    return 0;
}*/

// FUNCTION TO PRINT A NUMBER IS ODD OR EVEN:
/*# include <iostream>
using namespace std ;
bool num(int a){
    if(a%2==0){
        return true;
    }
    else{
        return false;
    }

}
int main(){
    bool p=num(10);
    if(p==true){
        cout<<"EVEN";
    }
    else{
        cout<<"ODD";
    }
    return 0;
}*/

// FUNCTION TO PRINRT THE FACTORIAL OF A NUMBER:
#include <iostream>
using namespace std;
int factorial(int a)
{
    int f = 1;
    for (int i = 1; i <= a; i++)
    {
        f *= i;
    }
    return f;
}
int main()
{
    int f = factorial(5);
    cout << "Factorial-> " << f;

    return 0;
}
