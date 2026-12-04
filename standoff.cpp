/*
  COMP 2710 Homework 5
  Implementation of methods from standoff.h to be used in main.cpp
  */

// include the header file standoff.h
#include "standoff.h"

// libraries to include
#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include <ctime>

// use the standard namespace
using namespace std;


/*
  Variables
  */

// Variables that represent each player's accuracy
//  int variables; a value X indicates that the given player's shots have 
//  a "1 in X chance" of hitting the intended target (greater number indicates worse accuracy)
//    These variables will be used in the method to get a random number
int A_accuracy = 3;
int B_accuracy = 2;
int C_accuracy = 1;



/*
  Method implementations
  */


// !!!!!!!!!!!!! DECLARE THIS IN standoff.h !!!!!!!!!!!!!!
// Method to get a random number between 1 and a given parameter value X, inclusive
// This will be used to determine whether or not a player's shot hits the intended target
// If the int returned by this method is 1, that indicates that the target was hit by the shot


// Method for checking if there are at least two players in the game currently alive
//   returns true if multiple players are alive
//   returns false if only one player is left alive, in which case this round should end
bool at_least_two_alive(
    bool A_alive,
    bool B_alive,
    bool C_alive
    ) {

  // Method implementation goes here
  
}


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


