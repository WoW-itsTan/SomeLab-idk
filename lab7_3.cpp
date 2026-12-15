#include <iostream>
#include <cmath>
using namespace std;

double deg2rad(double deg){
    return deg*(M_PI/180);
}

double rad2deg(double rad){
    return rad*(180/M_PI);
}

double findXComponent(double len1, double len2, double ang1, double ang2){
    return len1 * cos(ang1) + len2 * cos(ang2);
}

double findYComponent(double len1, double len2, double ang1, double ang2){
    return len1 * sin(ang1) + len2 * sin(ang2);
}

double pythagoras(double x, double y){
    return sqrt((x * x) + (y * y));
}

void showResult(double len, double deg){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
    cout << "\nLength of the resultant vector = " << len;
    cout << "\nDirection of the resultant vector (deg) = " << deg;
    cout << "\n%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}