/*
  Header file for the functions that will be used in main.cpp
  */

// define STANDOFF_H
//  we will use this to prevent all of this stuff from being defined/included multiple times

// if STANDOFF_H is not defined, define it
#ifndef STANDOFF_H

// define STANDOFF_H to prevent multiple inclusions
#define STANDOFF_H


// libraries that should be included
#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include <ctime>

// use the standard namespace
using namespace std;

/*
  Declare the methods and variables to be defined and used elsewhere in the program
  */


// Method for checking if there are at least two players in the game currently alive
//   returns true if multiple players are alive
//   returns false if only one player is left alive, in which case this round should end
bool at_least_two_alive(
    bool A_alive,
    bool B_alive,
    bool C_alive
);


// Method for Aaron shooting using strategy 1 
//  (the same as the others; shoot at the best shot left alive other than yourself)
    


// Method for Aaron shooting using strategy 2
//  (If Bob and Charlie are both still alive, hold your fire and let them attack each other)



// Method for Bob shooting



// Method for Charlie Shooting



// Method for running a single round of the game
//    reset certain values (whether players are dead or alive) to default before each round
//    each player takes turns shooting at each other until one remains, then update scores
//    one parameter that indicates whether Aaron will use strategy one or strategy two


// Method for running a set of the game 
//    run a series of X (parameter) rounds, calculate stats for who won/lost the most, etc.
//    one parameter that indicates whether Aaron will use strategy one or strategy two
//
//    This method will include a loop that repeatedly calls to the method that runs a single round
//    of the game, followed by determining the percentage of rounds that each player won





// end the header file
#endif
