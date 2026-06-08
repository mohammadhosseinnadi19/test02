#include<iostream>

using namespace std;

int main(){

    int word = 0 , snt = 0 , ch =0 ;

    cout << "Please Enter your text : ";
    

        switch(cin.get()){
        case ' ':
            word ++;
            ch ++;
            break ;

        case '.':
            snt ++;
            ch ++;
            break ;

        default :
            ch ++;
            break ;
        }



    cout << "Your text have : " << ch << "charector , "<< word <<" words ," << snt << "scentens." <<endl;


    return 0;
}
