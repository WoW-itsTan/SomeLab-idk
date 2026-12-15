#include<iostream>
#include<string>
using namespace std;

int main(){
  string pass = "";
  int i = 0;
  int count = 0;
  cout << "Create a password: ";
  cin >> pass;
 
  while(i < 9){
    if(pass[i] == '7' and pass[i+1] =='7' and pass[i+2] == '7'){
      count++;
      if(pass[i+3] == '7'){
        count--;
        i += 4;
      }else{
        i += 3;
      }    
    }else{
      i++;
    }
  }

  if(count >= 1){
    cout << "Good password.";
  }else{
    cout << "Bad password.";
  }

  return 0;
}