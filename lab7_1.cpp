#include<iostream>
#include<string>

using namespace std;

int main(){
    string password;
    int i = 0, count = 0;
    cout << "Create a password: ";
    cin >> password;
    while(i < 9){
    if(password[i] == '7' && password[i+1] == '7' && password[i+2] == '7'){
    count = count + 1;
    i++;
    }else{
    i++;
    }
    }
    if(count == 1){
    cout << "Good password.";
    }else{
    cout << "Bad password.";
    }

  return 0;
}