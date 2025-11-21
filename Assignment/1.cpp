#include<iostream>
using namespace std;

class Distance{
    int feet,inche;
    public:
    void input(){
        cout<<"Enter distance (Format:: feet : inches)"<<endl;
        cin>>feet>>inche;
    };
    friend Distance add(Distance d1, Distance d2);
};
Distance add(Distance d1, Distance d2){
    int sum_feets, sum_inches;
    sum_feets = d1.feet + d2.feet;
    sum_inches = d1.inche + d2.inche;

    if(sum_inches>=12){
        sum_feets += sum_inches/12;
        sum_inches = sum_inches % 12;
    }

    cout<<sum_feets<<" feet "<<sum_inches<<" inches "<<endl;
}

int main(){
    Distance d1;
    Distance d2;
    d1.input();
    d2.input();

    add(d1, d2);
}


// --------------------------------------------------------------------

// #include <iostream>
// using namespace std;

// class Distance
// {
//     int feet, inche;

// public:
//     void input()
//     {
//         cout << "Enter distance (Format:: feet : inches)" << endl;
//         cin >> feet >> inche;
//     };
//     void add(Distance d1, Distance d2)
//     {
//         int sum_feets, sum_inches;
//         sum_feets = d1.feet + d2.feet;
//         sum_inches = d1.inche + d2.inche;

//         if (sum_inches >= 12)
//         {
//             sum_feets += sum_inches / 12;
//             sum_inches = sum_inches % 12;
//         }
//         cout << sum_feets << " feet " << sum_inches << " inches " << endl;
//     }
// };

// int main()
// {
//     Distance d1;
//     Distance d2;
//     d1.input();
//     d2.input();

//     Distance d3;
//     d3.add(d1, d2);
// }