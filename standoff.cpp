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


// Method to get a random number between 1 and a given parameter value X, inclusive
// This will be used to determine whether or not a player's shot hits the intended target
// If the int returned by this method is 1, that indicates that the target was hit by the shot
bool get_shot_result(
    int accuracy
  ) {

  // declare a new int variable
  int result;

  // set result equal to (a random number % accuracy) + 1
  // this will ensure that the value of result is between 1 and accuracy, inclusive
  result = (rand() % accuracy) + 1;

  // if result == 1, the shot hit. Return true.
  if (result == 1) {
    return true;
  }

  // if result != 1, the shot did not hit. Return false.
  else {
    return false;
  }

}


// Method for any player shooting another player;
//  Actually updates the variables that control whether a player is alive or dead
void shoot_player(
    bool* players[],
    int target_index,
    int shooter_accuracy
  ) {
  
  // new variable that holds the hit/miss result of the shot
  bool shot_hit;

  // use random number generation to determine whether the shot hits or misses
  //  Use the accuracy parameter passed into this method
  shot_hit = get_shot_result(shooter_accuracy);

  // TESTING
  // The program should never pass a target index whose value is already false;
  // Can use assert statements to ensure this is the case

  // if the shot hit, then set the value at the target index in the player
  // index to false
  if (shot_hit) {
    *players[target_index] = false;
  }

}


// Method for checking if there are at least two players in the game currently alive
//   returns true if multiple players are alive
//   returns false if only one player is left alive, in which case this round should end
bool at_least_two_alive(
    bool A_alive,
    bool B_alive,
    bool C_alive
  ) {

  // new int variable to contain the number of players currently alive
  int players_alive = 0;

  // for each player that is currently alive, increase players_alive by 1
  if (A_alive == true) {
    players_alive+=1;
  }
  if (B_alive == true) {
    players_alive+=1;
  }
  if (C_alive == true) {
    players_alive+=1;
  }
  
  // TESTING
  // Invariant - players_alive should never be 0 at this point. 
  // If players_alive == 0, something has gone wrong.
  // Use an assert statement here to ensure that players_alive is never 0 here. 

  // if players_alive > 1, return true.
  if (players_alive > 1) {
    return true;
  }
  // otherwise, return false.
  else {
    return false;
  }  
}


// Method for Aaron shooting using strategy 1 
//  (the same as the others; shoot at the best shot left alive other than yourself)
void Aaron_shoots1(
    bool B_alive, 
    bool C_alive
  ) {
    
    // if C_alive is true, shoot Charlie
    //    This condition does not depend on B_alive either way

    // if B_alive is true and C_alive is false, shoot Bob

}


// Method for Aaron shooting using strategy 2
//  (If Bob and Charlie are both still alive, hold your fire and let them attack each other)
void Aaron_shoots2(
    bool B_alive,
    bool C_alive
  ) {
    
    // if both C_alive and B_alive are true, do nothing.

    // if C_alive is true and B_alive is false, shoot Charlie

    // if B_alive is true and C_alive is false, shoot Bob

    
}


// Method for Bob shooting
void Bob_shoots(
    bool A_alive,
    bool C_alive
  ) {
    
    // if C_alive is true, shoot Charlie
    //    This condition does not depend on A_alive either way

    // if C_alive is false and A_alive is true, shoot Aaron

}


// Method for Charlie Shooting
void Charlie_shoots(
    bool A_alive,
    bool B_alive
  ) {
    
    // If B_alive is true, shoot Bob
    //    This condition does not depend on A_alive either way

    // If A_alive is true and B_alive is false, shoot Aaron

}


// Method for running a single round of the game
//    reset certain values (whether players are dead or alive) to default before each round
//    each player takes turns shooting at each other until one remains, then update scores
//    one parameter that indicates whether Aaron will use strategy one or strategy two
void game_round(
  int* points[],
  bool* players_alive[],
  bool Aaron_strat2
);

// Method for running a set of the game 
//    run a series of X (parameter) rounds, calculate stats for who won/lost the most, etc.
//    one parameter that indicates whether Aaron will use strategy one or strategy two
//
//    This method will include a loop that repeatedly calls to the method that runs a single round
//    of the game, followed by determining the percentage of rounds that each player won


