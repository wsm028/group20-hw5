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
const int A_ACCURACY = 3;
const int B_ACCURACY = 2;
const int C_ACCURACY = 1;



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
    bool& player_alive,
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
    player_alive = false;
  }

  // By having the parameter be a reference to player_alive, we should be able 
  // to pass *aliveArray[this_player's_index] directly into this method and 
  // then edit it's value within the method and have those edits persist outside
  // of the method.

}


/* OLD VERSION OF shoot_player FUNCTION, DO NOT USE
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
*/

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
  if (players_alive > 1){
    return true;
  }

  // otherwise, return false.
  else{
    return false;
  }
}


/* 
  The instructins for this assignment say that the "player_shoots" functions should be implemented
  with only two parameters, one for whether each of the other players is alive.
  However, in this implementation, we must also pass a pointer array that tracks which players
  are alive into the method so that the method can update which players are alive if a shot
  successfully removes a player from the game.
  I belive that this is sufficiently critical to the program working correctly that even though it
  goes against the requirements described, I'm doing it anyway.

  Actually, nevermind. We're using addresses instead.

  IMPORTANT
  When the "player_shoots" functions are called, the bool& values that get passed in should be
  the value stored at the index that is itself stored in aliveArray[player_index];
  pass *aliveArray[player_index] into the bool& parameters

  */

// Method for Aaron shooting using strategy 1 
//  (the same as the others; shoot at the best shot left alive other than yourself)
void Aaron_shoots1(
    bool& B_alive, 
    bool& C_alive,
  ) {
    
    /* Nevermind, apparently you can't declare a reference variable without initializing it
    // variable that will hold the address of whichever player is the target
    bool& target_address;
    */

    // if C_alive is true, the target is Charlie
    //    This condition does not depend on B_alive either way
    if (C_alive == true) {
      //target_address = C_alive;
      shoot_player(C_alive, A_ACCURACY);
    }

    // if B_alive is true and C_alive is false, the target is Bob
    else if ((C_alive == false) && (B_alive == true)) {
      //target_address = B_alive;
      shoot_player(B_alive, A_ACCURACY);
    }

    // TESTING
    // can use an assert statement here to warn us if the code somehow reaches this point
    // and both of the other players are dead (this should not be possible)

    // shoot at the player at the indicated target address
    //    Nevermind, do this within the if statements above
    //shoot_player(target_address, A_ACCURACY);

}


// Method for Aaron shooting using strategy 2
//  (If Bob and Charlie are both still alive, hold your fire and let them attack each other)
void Aaron_shoots2(
    bool& B_alive,
    bool& C_alive,
  ) {

    // if both C_alive and B_alive are true, do nothing.
    if ((C_alive == true) && (B_alive == true)){
      return;
    }

    // if C_alive is true and B_alive is false, the target is Charlie
    if ((C_alive == true) && (B_alive == false)){
      //target_address = C_alive;
      shoot_player(C_alive, A_ACCURACY);
    }

    // if B_alive is true and C_alive is false, the target is Bob
    else if ((C_alive == false) && (B_alive == true)) {
      //target_address = B_alive;
      shoot_player(B_alive, A_ACCURACY);
    }

    // TESTING
    // can use an assert statement here to warn us if the code somehow reaches this point
    // and both of the other players are dead (this should not be possible)

    // shoot at the player at the indicated target address
    //shoot_player(target_address, A_ACCURACY);
    
}


// Method for Bob shooting
void Bob_shoots(
    bool& A_alive,
    bool& C_alive,
  ) {
    
    // if C_alive is true, the target is Charlie
    //    This condition does not depend on A_alive either way
    if (C_alive == true) {
      //target_address = C_alive;
      shoot_player(C_address, B_ACCURACY);
    }

    // if C_alive is false and A_alive is true, the target is Aaron
    else if ((C_alive == false) && (A_alive == true)) {
      //target_address = A_alive;
      shoot_player(A_alive, B_ACCURACY);
    }

    // shoot at the player at the indicated target address
    //shoot_player(target_address, B_ACCURACY);

}


// Method for Charlie Shooting
void Charlie_shoots(
    bool& A_alive,
    bool& B_alive,
  ) {
    
    // If B_alive is true, shoot Bob
    //    This condition does not depend on A_alive either way
    if (B_alive == true) {
      shoot_player(B_alive, C_ACCURACY);
    }

    // If A_alive is true and B_alive is false, shoot Aaron
    if ((B_alive == false) && (A_alive == true) {
      shoot_player(A_alive, C_ACCURACY);
    })

}

// Method for resetting all players to "alive" at the beginning of a round
void reset_alive(
    bool* players[]
  ) {

    // loop through the array, set each value in the array to true
    for (bool* player : players) {
      *player = true;
    }

}

// Method for reseting the scores of all the players to 0 at the beginning of a set
void reset_score(
    int* player_scores[]
  ) {

    // loop through the array, set each value in the array to 0
    for (int* score: player_scores) {
      *score = 0;
    }

}



// Method for running a single round of the game
//    reset certain values (whether players are dead or alive) to default before each round
//    each player takes turns shooting at each other until one remains, then update scores
//    one parameter that indicates whether Aaron will use strategy one or strategy two
void game_round(
    int* points[],
    bool* players_alive[],
    bool Aaron_strat2
  ) {

    // reset all players to "alive"
    reset_alive(players_alive);

    // while loop that persists until only one player is left alive
    while (at_least_two_alive(*players_alive[0], *players_alive[1], *players_alive[2])) {

      // Sequentially check if each player is alive
      //  If they are alive, run their respective player_shoots function

      // If Aaron is alive, Aaron shoots
      if (*players_alive[0]) {

        // check Aaron_strat2 to decide which strategy Aaron should use
        if (Aaron_strat2 == true) {
          Aaron_shoots2(*players_alive[1], *players_alive[2])
        }

        else {
          Aaron_shoots1(*players_alive[1], *players_alive[2]);
        }

      }
      
      // If Bob is alive, Bob shoots
      if (*players_alive[1]) {
        Bob_shoots(*players_alive[0], *players_alive[2]);
      }

      // If Charlie is alive, Charlie shoots
      if (*players_alive[2]) {
        Charlie_shoots(*players_alive[0], *players_alive[1]);
      }

    }

    // After the preceding loop exits, there should only be one player alive

    // variable to store the index of whichever player won that game
    int winner_index;

    // determine which player is the only one remaining 
    // by looping through the player array
    for (int i = 0; i < (sizeof(players_alive) / sizeof(players_alive[0])); i++) {
      
      if (*players_alive[i] == true) {
        winner_index = i;
      }
 
    }

    // increase the score of the winning player by 1
    *points[winner_index] += 1;

}

// Method for running a set of the game 
//    run a series of X (parameter) rounds, calculate stats for who won/lost the most, etc.
//    one parameter that indicates whether Aaron will use strategy one or strategy two
//
//    This method will include a loop that repeatedly calls to the method that runs a single round
//    of the game, followed by determining the percentage of rounds that each player won
void game_set(
    int* points[],
    bool* players_alive[],
    bool Aaron_strat2
  ) {

  // reset the total points of all players to 0
  reset_score(points);



  // calculate and print the average win rate of each player

}

