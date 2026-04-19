
#include <iostream>

using namespace std;

// temperatures
int TEMP_1;
int TEMP_2;
int TEMP_3;

int difference;

int main()
{
    //Users can input the temperature reading
    cout<<"Enter the first oil temperature reading: ";
    cin>>TEMP_1;

    cout<<"Enter the second oil temperature reading: ";
    cin>>TEMP_2;

    difference = TEMP_2-TEMP_1;//calculate difference between temperature 1 and 2

     //Display whether the fryer is ready or not
    if(difference>50){
        cout<<"Reduce fryer heat before taking the third reading."<<endl;
    }
    else if (difference<10){
        cout<<"Increase fryer heat before taking the third reading."<<endl;
    }

    cout<<"Enter the third oil temperature reading: ";
    cin>>TEMP_3;

    if (TEMP_3>=150&&TEMP_3<=190){
        cout<<"You may start frying the Mangwinyas"<<endl;
    }
    else{
        cout<<"Oil is not ready for frying!"<<endl;
    }
    return 0;
}
