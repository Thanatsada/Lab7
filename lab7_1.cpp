#include<iostream>
#include<string>
using namespace std;

int main(){
  string pass ;
  cout << "Create a password: ";
  cin >> pass;
  int count = 0 ;
  for(int i=0 ; i< 9 ; ++i){
    if(pass[i] != '7'){
      count = 0 ;
    }
    if(pass[i] == '7'){
      count++ ;
    }
    if(count == 3 ){
      if( i == 8 ){
        cout << "Good password.";
        return 0 ;
      }else{
        if(pass[i+1] != '7'){
          cout << "Good password.";
          return 0 ;
        }
      }
    }
  }
  cout << "Bad password." ;

  return 0;
}
