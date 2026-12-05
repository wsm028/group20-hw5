/* COMP 2710 Homework 5
   main program file    */

// libraries to include
#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include <ctime>

#include <string>
#include <cmath>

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


// The game has exactly three players: Aaron, Bob, and Charlie.
// The same order is used in both pointer arrays throughout the program.
const int PLAYER_COUNT = 3;

// the number of rounds to be run in a single set
const int SET_LENGTH = 1000;


// main method
int main()
{
  // Seed the random-number generator once when the program begins.
  // The shooting methods use rand() to determine whether each shot hits.
  srand(static_cast<unsigned int>(time(0)));

  // !!!!!!!!!! - aliveArray and scoreArray need to contain pointers, but I'm not sure if
  //              the arrays need to be pointers themselves.
  //              It should be fine, we just need to be careful when passing the arrays
  //              to the methods so that we pass the actual arrays and not the addresses of
  //              the arrays.
  
  // Create an array of pointers that stores whether each player is alive.
  // The elements are initialized to true so that the first round begins with
  // Aaron, Bob, and Charlie all alive.
  bool** aliveArray = new bool*[PLAYER_COUNT];
  for (int index = 0; index < PLAYER_COUNT; index++) {
    aliveArray[index] = new bool(true);
  }

  // Create an array of pointers that stores each player's score.
  // The elements are initialized to 0 because no rounds have been completed.
  int** scoreArray = new int*[PLAYER_COUNT];
  for (int index = 0; index < PLAYER_COUNT; index++) {
    scoreArray[index] = new int(0);
  }

  
  /*
    Call each of the five unit test drivers to ensure that the methods work correctly
    (this is required by the homework instructions)
    */
  unitTest_at_least_two_alive();
  unitTest_Aaron_shoots1();
  unitTest_Aaron_shoots2();
  unitTest_Bob_shoots();
  unitTest_Charlie_shoots();

  // call the method that runs a set of the game, for all rounds of which Aaron uses strategy one.
  // Passing false tells game_set that Aaron should use strategy one.
  game_set(scoreArray, aliveArray, false, SET_LENGTH);

  // call the method that runs a set of the game, for all rounds of which Aaron use strategy two.
  // Passing true tells game_set that Aaron should use strategy two.
  game_set(scoreArray, aliveArray, true, SET_LENGTH);
  
  // before the program ends, deallocate all pointer objects
  //    These pointer object should just be aliveArray and scoreArray
  // Delete each player value before deleting the arrays that hold their pointers.
  // This prevents the dynamically allocated memory from being left behind.
  for (int index = 0; index < PLAYER_COUNT; index++) {
    delete aliveArray[index];
    delete scoreArray[index];
  }

  // Delete the two pointer arrays after all of their individual elements have
  // been released.
  delete[] aliveArray;
  delete[] scoreArray;
  
  // return statement at the end of the main method
  // If the program reaches this point, return 0;
  // Jenkins will interpret that as the program concluding successfully
  
  return 0;
  
}
