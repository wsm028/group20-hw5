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

#include <string>
#include <cmath>

// use the standard namespace
using namespace std;

/*
  Declare the methods and variables to be defined and used elsewhere in the program
  */


// Method to get a random number between 1 and a given parameter value X, inclusive
// This will be used to determine whether or not a player's shot hits the intended target
// If the int returned by this method is 1, that indicates that the target was hit by the shot
bool get_shot_result(
  int accuracy
);


// Method for any player shooting another player;
//  Actually updates the variables that control whether a player is alive or dead
void shoot_player(
  bool* players[],
  int target_index,
  int accuracy
);


// Method for checking if there are at least two players in the game currently alive
//   returns true if multiple players are alive
//   returns false if only one player is left alive, in which case this round should end
bool at_least_two_alive(
  bool A_alive,
  bool B_alive,
  bool C_alive
);

// unit test driver for the at_least_two_alive method
void unitTest_at_least_two_alive();

// Method for Aaron shooting using strategy 1 
//  (the same as the others; shoot at the best shot left alive other than yourself)
void Aaron_shoots1(
  bool B_alive, 
  bool C_alive
);

// unit test driver for the Aaron_shoots1 method
void unitTest_Aaron_shoots1();

// Method for Aaron shooting using strategy 2
//  (If Bob and Charlie are both still alive, hold your fire and let them attack each other)
void Aaron_shoots2(
  bool B_alive,
  bool C_alive
);

// unit test driver for the Aaron_shoots2 method
void unitTest_Aaron_shoots2();

// Method for Bob shooting (strategy 1)
void Bob_shoots(
  bool A_alive,
  bool C_alive
);

// unit test driver for the Bob_shoots method
void unitTest_Bob_shoots();

// Method for Charlie Shooting (strategy 1)
void Charlie_shoots(
  bool A_alive,
  bool B_alive
);

// unit test driver for the Charlie_shoots method
void unitTest_Charlie_shoots();

// Method for increasing the score of the winning player player at the end of a round
void update_score(
  bool* alive_players[],
  int* player_scores[]
);


// Method for resetting all players to "alive" at the beginning of a round
void reset_alive(
  bool* players[]
);

// Method for reseting the scores of all the players to 0 at the beginning of a set
void reset_score(
  int* player_scores[]
);


// Method for finding the percent win rate of a given player at the end of a set
void print_win_rate(
  int* player_scores[],
  int player_index,
  int total_rounds,
  string player_name
);


// Method for running a single round of the game
//    Reset certain values (whether players are dead or alive) to default before each round.
//    Each player takes turns shooting at each other until one remains, then update scores.
//    One parameter that indicates whether Aaron will use strategy one or strategy two.
//    Pass the pointer arrays as parameters so that the method knows which pointer lists to update.
void game_round(
  int* points[],
  bool* players_alive[],
  bool Aaron_strat2
);



// Method for running a set of the game 
//    Run a series of X (parameter) rounds, calculate stats for who won/lost the most, etc.
//    One parameter that indicates whether Aaron will use strategy one or strategy two.
//
//    This method will include a loop that repeatedly calls to the method that runs a single round
//    of the game, followed by determining the percentage of rounds that each player won.
void game_set(
  int* points[],
  bool* players_alive[],
  bool Aaron_strat2,
  int num_rounds
);




// end the header file
#endif
