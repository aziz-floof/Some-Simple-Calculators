//Calculator! I already made a calculator in lua but I want to make one in c++ 

#include <iostream>
#include <cmath>
using namespace std;

void calculate(){
    int DeNum,RadDeNum;
    double FrNum,SdNum;
    cout<<"Calculator!"<<endl;
    cout<<"Pick your 2 numbers: ";
    cin>>FrNum>>SdNum;
    cout<<"Pick an operation: "<<endl<<"1 - Addition"<<endl<<"2 - Subtraction"<<endl<<"3 - Multiplication"<<endl<<"4 - Division"<<endl<<"5 - Square Root"<<endl;
    cin>>DeNum;
    double Sum = FrNum + SdNum; 
    double Dif = FrNum - SdNum; 
    double Pro = FrNum * SdNum; 
    double Quo = FrNum / SdNum;
    double Rad1 = sqrt(FrNum);
    double Rad2 = sqrt(SdNum);

    switch(DeNum){
        case 1:
            cout<<"Your result is: "<<Sum<<endl;
            break;
        case 2: 
            cout<<"Your result is: "<<Dif<<endl;
            break;
        case 3:
            cout<<"Your result is: "<<Pro<<endl;
            break;
        case 4:
            if(SdNum == 0){
                cout<<"Bro you CANNOT divide by 0"<<endl;
            } else {
                cout<<"Your result is: "<<Quo<<endl;
            }
            break;
        case 5:
            cout<<"Which number are you trying to get the square root of? (1 - 1st one; 2 - 2nd one; 3 - Both!!): "<<endl;
            cin>>RadDeNum;
            if(RadDeNum == 1){
                cout<<"Your result is: "<<Rad1<<endl;
            } else if(RadDeNum == 2){
                cout<<"Your result is: "<<Rad2<<endl;
            } else if(RadDeNum == 3){
                cout<<"Your results are: "<<endl<<Rad1<<endl<<Rad2<<endl;
            } else {
                cout<<"diddy ahh blud didnt pick a valid number!!";
            }
            break;
        default:
            cout<<"You didnt pick a number from 1-5 bruh"<<endl;
            break;
    }
}

int main(){
    int ReNum = 1;
    while(ReNum == 1){
        calculate();
        cout<<"Try again?"<<endl<<"1 - yes"<<endl<<"Anything else - fuh nawh"<<endl;
        cin>>ReNum;
        if (ReNum != 1){
            cout<<"Bye!";
        }
    }
}
