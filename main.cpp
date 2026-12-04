/* COMP 2710 Homework 5
   main program file    */

// libraries to include
#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include <ctime>

// header files to include
#include "standoff.h"

// use the standard namespace
using namespace std;

/*
  PROGRAM LOGIC

  A "round" of the game refers to a single instance of the players repeatedly shooting at each other 
  until only one player remains.
  A "set" of the game refers to a series of a given large number of rounds performed such that the
  total scores and average win rates or each player can be calculated.
  
  Create two pointer arrays of length three.
  The elements in each of these arrays will correspond to the "alive" status and the total
  number of points held by Aaron, Bob, and Charlie, specifically in that order.

  They must be pointer arrays so that their contents can be modified within other methods
  whose scope these arrays are defined outside of.
  
  One is aliveArray; it contains booleans. All of it's elements are set to true by default.
  If the first element in aliveArray is true, then Aaron is alive.
  
  One is scoreArray; it contains ints. All of it's elements are set to 0 by defualt.
  The first element in scoreArray corresponds to Aaron's score thus far in the current set of the game
  
  */



// PUT THIS IN ANOTHER FILE
// method for running a single round of the game
//    reset certain values (whether players are dead or alive) to default before each round
//    each player takes turns shooting at each other until one remains, then update scores
//    one parameter that indicates whether Aaron will use strategy one or strategy two


// PUT THIS IN ANOTHER FILE
// method for running a set of the game 
//    run a series of X (parameter) rounds, calculate stats for who won/lost the most, etc.
//    one parameter that indicates whether Aaron will use strategy one or strategy two
//
//    This method will include a loop that repeatedly calls to the method that runs a single round
//    of the game, followed by determining the percentage of rounds that each player won

// main method
int main()
{

  // call the method that runs a set of the game, for all rounds of which Aaron uses strategy one.

  // call the method that runs a set of the game, for all rounds of which Aaron use strategy two.
  
  // before the program ends, deallocate all pointer objects
  //    These pointer object should just be aliveArray and scoreArray
  
  // return statement at the end of the main method
  // If the program reaches this point, return 0;
  // Jenkins will interpret that as the program concluding successfully
  
  return 0;
  
}
