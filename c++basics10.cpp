// PROGRAM TO FIND THE FACTORIAL OF A NUMBER:
/*# include <iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number:";
    cin>>number;
    unsigned long long factorial=1;
    for(int i=1; i<=number;i++){
        factorial*=i;
    }
    cout<<"The factorial of number -> "<<factorial;
    return 0;
}*/

// PROGRAM TO PRINT THE MULTIPLICATION OF A TABLE:
/*# include <iostream>
using namespace std;
int main (){
    int num ,i,j;
    cout<<"Enter the number of table:";
    cin>>num;
    cout<<"Enter the last multiplication number:";
    cin>>j;
    for(int i=1;i<=j;i++){
        cout<<num<<"* "<<i<<"="<<num*i<<endl;

    }
    cout<<"Thank you";
    return 0;

}*/

// PROGRAM TO PRIME NUMBERS FROM 2 TO N:
/*# include <iostream>
using namespace std ;
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int i=2;
    int k;
    while(i<=num){
        bool j=true;
        for(k=2;k<i;k++){
            if(i%k==0){
                j=false;
                break;
            }
            }
            if(j==true){
                cout<<i<<endl;
        }
        i++;
    }
    return 0;
}*/

// PROGRAM TO CHECK WHETHER THE NUMBER IS AMSTRONG OR NOT:
/*# include <iostream>
using namespace std;
int main(){
    int digit,lastdigit,i;
    cout<<"Enter the number:";
    cin>>digit;
    i=digit;

    int sum=0;
    while(digit>0){
        lastdigit=digit%10;
        sum+=lastdigit*lastdigit*lastdigit;
        digit/=10;
    }
    if(sum==i){
        cout<<i<<"-> AMSTRONG:";
    }
    else{
        cout<<i<<"-> NOT A AMSTRONG:";
    }
    return 0;
}*/

// PROGRAM TO PRINT FIRST N FABONACII NUMBERS:
#include <iostream>
using namespace std;
int main()
{
    int first = 0, second = 1, third, n;
    cout << "ENTER THE VALUE N:";
    cin >> n;

    cout << first << ", " << second << " ,";
    for (int i = 2; i < n; i++)
    {
        third = first + second;
        cout << third << " ,";
        first = second;
        second = third;
    }

    return 0;
}
