/*
    Main space serves as Console Testing

    COMPILE: g++ main.cpp -o main
    RUN: ./main
*/

#include <iostream>
#include <string>
#include <limits>
#include "energy-and-momentum.h"
#include "kinematics.h"
#include "newtonian-motion.h"
#include "rotations-and-oscillations.h"
#include "thermodynamics.h"

int main() {
    int menu = 0; 

    std::cout << "\nHello User, Welcome to a Basic Physics Engine in C++.\n"
              << "You will be able to see kinematics, vector motion, thermodynamics,\n"
              << "momentum, oscillation, rotation, etc. via the shell.\n\n";

    while (menu != 6){

    std::cout << "What demo would you like to see?\n\n"
              << "1: Kinematics\n"
              << "2: Newtonian Motion\n"
              << "3: Energy and Momentum\n"
              << "4: Rotations and Oscillations\n"
              << "5: Thermodynamics\n"
              << "6: End Program\n\n";

    // Omit std::endl so the user types on the same line
    std::cout << "input: "; 
    
    // 1. Data Type Validation: Catch strings or characters
    if (!(std::cin >> menu)){
        std::cin.clear(); //Reset the error state
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  //Clear the buffer
        std::cout << "Try again, not a valid input. \n";
        continue; //Skip the rest of the loop and restart 
    }

    //2. Range Validation: Catch Integers outside 1-6
    if (menu < 1 || menu > 6){
        std::cout << "Try again, must be between 1-6\n";
        continue; 
    }

    //3. Routing: Execute the chosen module (Case and Switch statements)
    switch (menu){

    case 1: 
        std::cout << "\nLoading Kinematics...\n\n";
        break;
    case 2:
        std::cout << "\nLoading Newtonian Motion...\n\n";
        break;
    case 3:
        std::cout << "\nLoading Energy and Momentum...\n\n";
        break;
    case 4:
        std::cout << "\nLoading Rotations and Oscillations...\n\n";
        break; 
    case 5:
        std::cout << "\nLoading Thermodynamics...\n\n";
        break; 
    case 6:
        std::cout << "\nExiting Physics Engine\n\n"; 
        break; 
    }
}
    return 0;
}