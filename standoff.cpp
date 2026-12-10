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

#include <string>
#include <cmath>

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



// unit test driver for the at_least_two_alive method
void unitTest_at_least_two_alive() {

  // Test the at_least_two_alive function for all possible combinations of which players are alive
  //    For each test, print which players are dead and which are alive,
  //    and use an assert statement to ensure that the correct test result is reached;
  //    print "test passed" after each assert statement, on the assumption that the line which
  //    prints "test passed" won't be reached if the test fails.

  // I think I should be able to use a for loop with a few modulus operations and string variables that
  //  are set to "alive" or "dead" on each iteration so that I don't have to type out every single
  //  case by hand.

  // there should be 8 possible combinations of which players are alive and which are dead.
  //    !!!!!!!! - This would break if more players were added to the game,
  //               but I'm not worried about that right now.

  
  /*
  // boolean variables that contain whether a given player is dead or alive on a certain round
  bool Aaron_alive;
  bool Bob_alive;
  bool Charlie_alive;

  // int that contains the number of people who should be dead on each test
  int num_dead = 0;

  // enable boolalpha so that booleans can be output like strings for this test
  cout << std::boolalpha;

  // variable that contains the correct result for each iteration
  bool correct_result;

  // for loop that repeats 8 times
  for (int i = 0; i < 8; i++) {

    // set all players to alive by default
    Aaron_alive = true;
    Bob_alive = true;
    Charlie_alive = true;

    Aaron_alive = (i & 1) != 0;
    Bob_alive = (i & 2) != 0;
    Charlie_alive = (i & 4) != 0;
    bool expected = (static_cast<int>(Aaron_alive) +
                     static_cast<int>(Bob_alive) +
                     static_cast<int>(Charlie_alive)) >= 2;
    assert(at_least_two_alive(Aaron_alive, Bob_alive, Charlie_alive) == expected);
  }

  cout << "at_least_two_alive tests passed" << endl;
  */

  // boolean variables that contain whether a given player is dead or alive on a certain round
  bool Aaron_alive;
  bool Bob_alive;
  bool Charlie_alive;

  // int that contains the number of people who should be dead on each test
  int num_dead = 0;

  // enable boolalpha so that booleans can be output like strings for this test
  cout << std::boolalpha;

  // variable that contains the correct result for each iteration
  bool correct_result = true;
  
  // for loop that repeats 8 times
  for (int i = 0; i < 8; i++) {

    // set all players to alive by default
    Aaron_alive = true;
    Bob_alive = true;
    Charlie_alive = true;

    // reset the correct number of dead players to 0 for this test
    num_dead = 0;
    
    /*
    // if (i+1) % 2 is 1, Aaron is dead.
    if (((i+1) % 2) == 1) {
      Aaron_alive = false;
      num_dead += 1;
    }

    // if ((i+1) / 2) % 2 is 1, Bob is dead.
    if ((((i+1) / 2) % 2) == 1) {
      Bob_alive = false;
      num_dead += 1;
    }

    // if (((i+1) / 2) / 2) % 2 is 1, Charlie is dead.
    if (((((i+1) / 2) / 2) % 2) == 1) {
      Charlie_alive = false;
      num_dead += 1;
    }
    */

    // use binary version of i to cycle through every possible combination of
    // which players are alive and which players are dead.
    Aaron_alive = (i & 1) != 0;
    Bob_alive = (i & 2) != 0;
    Charlie_alive = (i & 4) != 0;


    // for this test, print out which are alive and which are dead
    cout << "Case " << (i+1) << " ";
    
    if (Aaron_alive) {
      cout << "Aaron alive";
    }
    else {
      cout << "Aaron dead";
      num_dead += 1;
    }
    cout << ", ";
    if (Bob_alive) {
      cout << "Bob alive";
    }
    else {
      cout << "Bob dead";
      num_dead += 1;
    }
    cout << ", ";
    if (Charlie_alive) {
      cout << "Charlie alive";
    }
    else {
      cout << "Charlie dead";
      num_dead += 1;
    }
    cout << endl;
    
    
    // Set what the correct result for this iteration is
    correct_result = true;
    if (num_dead > 1) {
      correct_result = false;
    }

    // assert that at_least_two_alive for this iteration is equal to correct_result
    assert((at_least_two_alive(Aaron_alive, Bob_alive, Charlie_alive) == correct_result) 
            && "Something is wrong with the at_least_two_alive() method.");
    
    // print that this case passed
    //    If the case hadn't passed, the code wouldn't have reached this point
    cout << "Case " << i << " test passed." << endl;

  }
  
  // disable boolalpha
  cout << std::noboolalpha;

}





// Unit test driver for Aaron's first strategy.
void unitTest_Aaron_shoots1() {
  
  // Code that only works for one case that needs to be tested; this test driver must
  // test all cases; all possible combinations of the two inputs
  // See homework instructions document for required output formatting for unit test drivers
  
  bool B_alive = true;
  bool C_alive = true;
  Aaron_shoots1(B_alive, C_alive);
  assert(B_alive == true && "Aaron's first target should be Charlie");
  cout << "Aaron_shoots1 test passed" << endl;
  
  /*
  cout << "Case 1: Bob alive, Charlie alive" << endl;
  
  bool B_alive = true;
  bool C_alive = true;
  Aaron_shoots1(B_alive, C_alive);
  assert(B_alive == true && "Aaron's first target should be Charlie");
  
  cout << "Aaron is shooting at Charlie." << endl;

  //
  if
  */ 

}

// Unit test driver for Aaron's second strategy.
void unitTest_Aaron_shoots2() {
  
  // Code that only works for one case that needs to be tested; this test driver must
  // test all cases; all possible combinations of the two inputs
  // See homework instructions document for required output formatting for unit test drivers
  bool B_alive = true;
  bool C_alive = true;
  Aaron_shoots2(B_alive, C_alive);
  assert(B_alive == true && C_alive == true &&
         "Aaron should hold fire when both targets are alive");
  cout << "Aaron_shoots2 test passed" << endl;

}

// Unit test driver for Bob's strategy.
void unitTest_Bob_shoots() {

  // Code that only works for one case that needs to be tested; this test driver must
  // test all cases; all possible combinations of the two inputs
  // See homework instructions document for required output formatting for unit test drivers
  bool A_alive = true;
  bool C_alive = true;
  Bob_shoots(A_alive, C_alive);
  assert(A_alive == true && "Bob should target Charlie first");
  cout << "Bob_shoots test passed" << endl;

}

// Unit test driver for Charlie's strategy.
void unitTest_Charlie_shoots() {

  // Code that only works for one case that needs to be tested; this test driver must
  // test all cases; all possible combinations of the two inputs
  // See homework instructions document for required output formatting for unit test drivers
  bool A_alive = true;
  bool B_alive = true;
  Charlie_shoots(A_alive, B_alive);
  assert(A_alive == true && "Charlie should target Bob first");
  cout << "Charlie_shoots test passed" << endl;

}


/* 
  
  IMPORTANT
  When the "player_shoots" functions are called, the bool& values that get passed in should be
  the value stored at the index that is itself stored in aliveArray[player_index];
  pass *aliveArray[player_index] into the bool& parameters

  */

// Method for Aaron shooting using strategy 1 
//  (the same as the others; shoot at the best shot left alive other than yourself)
void Aaron_shoots1(
    bool& B_alive, 
    bool& C_alive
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


// unit test driver for the Aaron_shoots1 method
//void unitTest_Aaron_shoots1();


// Method for Aaron shooting using strategy 2
//  (If Bob and Charlie are both still alive, hold your fire and let them attack each other)
void Aaron_shoots2(
    bool& B_alive,
    bool& C_alive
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


// unit test driver for the Aaron_shoots2 method
//void unitTest_Aaron_shoots2();


// Method for Bob shooting
void Bob_shoots(
    bool& A_alive,
    bool& C_alive
  ) {
    
    // if C_alive is true, the target is Charlie
    //    This condition does not depend on A_alive either way
    if (C_alive == true) {
      //target_address = C_alive;
      shoot_player(C_alive, B_ACCURACY);
    }

    // if C_alive is false and A_alive is true, the target is Aaron
    else if ((C_alive == false) && (A_alive == true)) {
      //target_address = A_alive;
      shoot_player(A_alive, B_ACCURACY);
    }

    // shoot at the player at the indicated target address
    //shoot_player(target_address, B_ACCURACY);

}


// unit test driver for the Bob_shoots method
//void unitTest_Bob_shoots();


// Method for Charlie Shooting
void Charlie_shoots(
    bool& A_alive,
    bool& B_alive
  ) {
    
    // If B_alive is true, shoot Bob
    //    This condition does not depend on A_alive either way
    if (B_alive == true) {
      shoot_player(B_alive, C_ACCURACY);
    }

    // If A_alive is true and B_alive is false, shoot Aaron
    else if ((B_alive == false) && (A_alive == true)) {
      shoot_player(A_alive, C_ACCURACY);
    }

}

// Method for resetting all players to "alive" at the beginning of a round
void reset_alive(
    bool* players[]
  ) {

    // loop through the array, set each value in the array to true
    for (int index = 0; index < 3; index++) {
      *players[index] = true;
    }

}

// Method for reseting the scores of all the players to 0 at the beginning of a set
void reset_score(
    int* player_scores[]
  ) {

    // loop through the array, set each value in the array to 0
    for (int index = 0; index < 3; index++) {
      *player_scores[index] = 0;
    }

}


// Method for finding the percent win rate of a given player at the end of a set
void print_win_rate(
    int* player_scores[],
    int player_index,
    int total_rounds,
    string player_name
  ) {

  // cast the player's score and the total number of rounds to double variables
  double double_score = static_cast<double>(*player_scores[player_index]);
  double double_total_rounds = static_cast<double>(total_rounds);
  
  // calculate the win rate of the given player as a percentage
  double percent_wins = (std::floor((double_score / double_total_rounds) * 100.0) / 100.0);

  // print the output
  cout << player_name << " won " << *player_scores[player_index] << "/" << total_rounds
      << " duels, or " << percent_wins << endl;
  
}

// Method for increasing the score of the winning player at the end of a round
void update_score(
    bool* alive_players[],
    int* player_scores[]
  ) {

  int winner_index = -1;
  for (int index = 0; index < 3; index++) {
    if (*alive_players[index]) {
      assert(winner_index == -1 && "There must be only one winner");
      winner_index = index;
    }
  }
  assert(winner_index >= 0 && "There must be a winner");
  *player_scores[winner_index] += 1;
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
          Aaron_shoots2(*players_alive[1], *players_alive[2]);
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

    update_score(players_alive, points);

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
    bool Aaron_strat2,
    int num_rounds
  ) {

  // reset the total points of all players to 0
  reset_score(points);

  // for loop that runs a number of times equal to num_rounds
  for (int i = 0; i < num_rounds; i++) {

    // for each iteration of the loop, run a round of the game
    game_round(points, players_alive, Aaron_strat2);

  }

  // TESTING
  // Might be useful to add an assert statement here to check that the total number of points
  // that all players have is actually equal to num_rounds
  int total_points = 0;
  for (int index = 0; index < 3; index++) {
    total_points += *points[index];
  }
  assert((total_points == num_rounds) && "Somehow an incorrect number of rounds was run in the set");

  // calculate and print the average win rate of each player
  //  use num_rounds as the total number of rounds won
  print_win_rate(points, 0, num_rounds, "Aaron");
  print_win_rate(points, 1, num_rounds, "Bob");
  print_win_rate(points, 2, num_rounds, "Charlie");


}

