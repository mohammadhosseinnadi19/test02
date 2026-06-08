#include <iostream>
#include <iomanip>

using namespace std;
//area of rhombus


double ar (double &l , double &w){
    return l*w/2;
}
int main (){

    double length ;
    double width ;
    cout<<"Please Enter diameters :";
    cin>>length>>width;
    cout<<setw(7)<<"answer "<<setw(10)<<"diameter1"<<setw(11)<<"diameter2"<<endl;
    cout<<setw(6)<<fixed<<setprecision(2)<<ar(length , width)<<setw(10)<<length<<setw(10)<<width<<endl;
    
    system("pause");
}
