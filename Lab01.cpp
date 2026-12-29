/****************************************
 * Автор:   Полудинцев Никита           *
 * Задание: Тепловой поток через стенку *
 * Вариант: 8                           *
 ***************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  const double pi = 3.141592653589793;
  const double centimetersPerMeter = 100.0;
  double conductivity, firstRadius, secondRadius;
  double firstTemperature, secondTemperature, area, length;
  double temperatureDifference, firstQ, secondQ, thirdQ;

  cout << "Conductivity (W/m C), inner and outer radii (cm): ";
  cin >> conductivity >> firstRadius >> secondRadius;
  cout << "Inner and outer temperatures (C), area (m2), length (m): ";
  cin >> firstTemperature >> secondTemperature >> area >> length;

  // The thermal conductivity is given per meter, not per centimeter.
  firstRadius = firstRadius / centimetersPerMeter;
  secondRadius = secondRadius / centimetersPerMeter;
  temperatureDifference = firstTemperature - secondTemperature;
  firstQ = conductivity * area * temperatureDifference / (secondRadius - firstRadius);
  secondQ = 2.0 * pi * conductivity * length * temperatureDifference / log(secondRadius / firstRadius);
  thirdQ = 4.0 * pi * conductivity * temperatureDifference / (1.0 / firstRadius - 1.0 / secondRadius);

  cout << fixed << setprecision(6)
    << "Q1 (W): " << firstQ
    << "\nQ2 (W): " << secondQ
    << "\nQ3 (W): " << thirdQ << endl;

  return 0;
}
