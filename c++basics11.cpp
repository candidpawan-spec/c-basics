// NESTED LOOPS(LOOP INSIDE LOOP):
/*# include <iostream>
using namespace std ;
int main(){
    int i,j,n;
    cout<<"Enter the value of n:";
    cin>>n;

    for (int i=1; i<=n;i++){
        for(int j=1; j<=i;j++){
            cout<<"* ";
        }
     cout<<endl;
    };

    return 0;
}*/

// PRINT INVERTED STAR PATTERN:
/*# include <iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"ENTER THE VALUE OF N:";
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<"*";
         }
        cout<<endl;

    }
    return 0;
}*/

// PRINT FLOYD'& TRIANGLE:
/*# include <iostream>
using namespace std;
int main(){
    int n ,i,j,k;
    int num=1;
    cout<<"Enter the value of n:";
    cin>>n;
    for(i=1; i<=n;i++){
        for(j=1;j<=i;j++){
            cout<<num;
            num++;
        }
        cout<<endl;
    }
    return 0;
}*/

// PRINT CHARACTER PYRAMID PATTERN :
/*# include <iostream>
using namespace std;
int main(){
    char ch='A';
    int i,j,k,n;
    cout<<"ENTER THE VALUE OF N:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch++;
        }
        cout<<endl;
    }
    return 0;
}*/

// INVERTED & ROATED HALF-PYRAMID PROGRAM:
# include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
        cout<<" ";}

        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;


    }
return 0;
}

// PRINT DIAMOND PATTERN:
/*# include <iostream>
using namespace std;
int main(){
    int n=20;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";}

        for(int j=1;j<=(2*i-1);j++){
            cout<<"*";
        }
        cout<<endl;

}
        for(int i=n;i>=1;i--){
    for(int j=1; j<=n-i;j++){
        cout<<" ";
    }
for(int j=1;j<2*i-1;j++){
    cout<<"*";
}
cout<<endl;
}
    return 0;
}*/

// PRINT BUTTERFLY PATTERN:
/*# include <iostream>
using namespace std;
int main(){
    int n=10;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";}
            for(int j=1;j<=2*(n-i);j++){

                    cout<<" ";}
                    for(int j=1;j<=i;j++){
                        cout<<"*";}
                        cout<<endl;

}
for(int i=n;i>=1;i--){
    for(int j=1;j<=i;j++){
        cout<<"*";
    }
    for(int j=1;j<=2*(n-i);j++){
        cout<<" ";
    }
    for(int j=1;j<=i;j++){
        cout<<"*";
    }
    cout<<endl;
}
return 0;

}*/