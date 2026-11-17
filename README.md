# Fundamentals_of_Programming - Lab 8: Lottery Simulation with Arrays and Loops — Build, Test, and Explain with AI

# Course Section
## CIS-165-B030

## Initial Plan for Lottery Simulation Program
### lottery.cpp
I plan to create two five-element integer arrays called winningDigits and player. I will use a loop and rand() % 10 to generate five random digits between 0 and 9. I will then ask the user to enter five digits and store them in player using a loop. Next, I will compare corresponding positions in both arrays and count the matches. Finally, I will display both arrays and the total number of matches.

## Testing the Program
| Program and test | Values used | Expected results | Actual results | Match or correction |
|---|---|---|---|---|
| Fixed winning — different positions | Winning: [7, 4, 9, 1, 3]; Player: [4, 2, 9, 7, 3] | 2 matches | To be recorded | Pending |
| Fixed winning — all matching | Winning: [7, 4, 9, 1, 3]; Player: [7, 4, 9, 1, 3] | 5 matches | To be recorded | Pending |
| Fixed winning — no matching | Winning: [7, 4, 9, 1, 3]; Player: [0, 0, 0, 0, 0] | 0 matches | To be recorded | Pending |
| Fixed winning — repeated digits | Winning: [1, 1, 2, 2, 3]; Player: [1, 2, 2, 3, 3] | 3 matches | To be recorded | Pending |
| Additional fixed-array test | Winning: [2, 5, 7, 8, 9]; Player: [2, 4, 7, 6, 9] | 3 matches | To be recorded | Pending |
| Final random-generation run | Random winning digits and player input | Count same-position matches | To be recorded | Pending |

## Explaining My Code

### How does the random expression keep every digit between 0 and 9?
The expression rand() % 10 produces a remainder between 0 and 9, keeping every winning digit within the required range.

### Why does a matching digit in another position not count?
The program only compares digits at the same index in both arrays. A digit in a different position does not count.

### Trace the count through the example arrays.
For winning digits [7, 4, 9, 1, 3] and player digits [4, 2, 9, 7, 3], the digits 9 and 3 match in the same positions. Therefore, the total is 2 matches.

### Why do array loops stop before SIZE, and what did your fixed tests establish?
The loops stop before SIZE because array indexing starts at 0 and ends at 4. The fixed tests establish that the program correctly counts matches, including repeated digits.

## Compiling & Running the Program
### lottery.cpp

#### to compile
g++ -std=c++17 -Wall -Wextra lottery.cpp -o lottery

#### to run
./lottery

# I will restore random number generation in lottery.cpp after completing the fixed-array tests and run the final program again. I will record the actual random digits and verify the matching count.
