/******************************************************************************
converter from Celsius to Fahrenhiet

Fahrenhiet = (Celsius*9/5)+32

input: C= 37
output: F= 98.6



BMI calculator:

BMI = Weight/(Hieght*Hieght)

input: 70 1.75
output: BMI= 22.86

*******************************************************************************/
#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    // enter weight 
    cout << "enter weight" << endl;
    float weight =0;
    cin >> weight ;
    
    // enter Hieght
    cout << "enter Hieght" << endl;
    float Hieght =0;
    cin >> Hieght ;
   
    // calculat BMI
    float BMI = weight/(Hieght*Hieght);

    // print result
    cout << "result" << BMI << endl;
    
    


    return 0;
}

















