#include <iostream>
using namespace std;
int main () {
cout<<"WELCOME TO CASIO CALCULATOR SERVICES..\n";
cout<<"CASIO PVT. LTD";
cout<<endl;
char ch;
cout<<"TO USE OUR CALCULATOR SERVICES TYPE 'C':";
cin>>ch;
cout<<endl;
int x,y;
cout<<"ENTER A : ";
cin>>x;
cout<<endl;
cout<<"ENTER B : ";
cin>>y;

     int sum = (x+y);
     int difference =(x-y);
     int product = (x*y);
     double division = double(x)/double(y);
     int modulo = (x%y);
cout<<endl;
cout<<"INSTRUCTIONS :\nFOR ADDITION : TYPE '+'\nFOR SUBTRACTION : TYPE '-'\nFOR MULTIPLICATION : TYPE 'X'\nFOR DIVISION : TYPE '/'\nFOR MODULO : TYPE '%'";
cout<<endl;
char sh;
cout<<"ENTER THE OPERATION WHICH YOU WANT TO PERFORM : ";
cin>>sh;

     if (sh=='+'){
     cout<<"SUM = "<<sum<<endl;
     } else if (sh=='-'){
     cout<<"DIFFERENCE = "<<difference<<endl;
     } else if (sh=='X' || sh =='x'){
     cout<<"PRODUCT = "<< product<<endl;
     } else if (sh=='/'){
     cout<<"DIVISION = "<<division<<endl;
     } else if (sh=='%'){
      cout<<"MODULO = "<<modulo<<endl;
     }
         char bh;
         cout<<"IF YOU WANNA USE ANOTHER OPERATOR THEN TYPE 'Y', ELSE TYPE 'N'\n";
         cin>>bh;
         if (bh=='Y'|| bh=='y'){
             char ah;
             cout<<"ENTER THE OPERATION WHICH YOU WANT TO PERFORM : ";
             cin>>ah;
           
    
             if (ah=='+'){
             cout<<"SUM = "<<sum<<endl;
             } else if (ah=='-'){
             cout<<"DIFFERENCE = "<<difference<<endl;
             } else if (ah=='X' || ah =='x'){
             cout<<"PRODUCT = "<< product<<endl;
             } else if (ah=='/'){
             cout<<"DIVISION = "<<division<<endl;
             } else if (ah=='%'){
             cout<<"MODULO = "<<modulo<<endl;
             }
             cout<<endl;
             cout<<"THANKS FOR USING OUR CALCULATOR SERVICES...";

         } else if (bh=='N' || bh=='n'){
            cout<<endl;
            cout<<"THANKS FOR USING OUR CALCULATOR SERVICES...";
         }
cout<<endl;
char dh;         

cout<<"DO YOU WANT TO SUBSCRIBE US FOR FUTURE UPDATES:"; 
cin>>dh;  
cout<<"TYPE 'Y' FOR YES.\nTYPE 'N' FOR NO.\n";           
    if (dh=='Y' || dh=='y'){
    long long N;
    cout<<"ENTER YOUR MOBILE NUMBER : ";
    cin>>N;
    cout<<endl;
    cout<<"WE NOTED YOUR PREFERNCE, HAVE A GOOD DAY....";
    cout<<"\a";
    } else if(dh=='N' || dh=='n'){
    cout<<endl;
    cout<<"WE NOTED YOUR PREFERNCE, HAVE A GOOD DAY....";    
    cout<<"\a";
    } 

return 0;
}