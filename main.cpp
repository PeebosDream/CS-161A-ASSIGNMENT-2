// ------------- FILE HEADER -------------
// Author ✅: Phoenix Morgan
// Assignment ✅: 2
// Date ✅: 10/5/25
// Citations: 


// ------------- ZYBOOKS SCORES -------------
// Chapter ✅: 2
// Participation ✅: 
// Challenge ✅:
// Labs ✅:


// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅: 1
// Links (Optional): 


// ------------- DESIGN DOCUMENT -------------
/* 
Program Name: Oreo calculator

Program Description: This program asks the user how many oreo's they've eaten,
 does a calculation and outputs to the user how many servings and calories they've had.

Design:
A. INPUT
Int oreos
B. OUTPUT
double servings
double calories

C. CALCULATIONS
const int OREOS_PER_SERVING = 5;
const int CALORIES_PER_SERVING = 160;

serving = static_cast<double>(oreos) / OREOS_PER_SERVING;
calories = servings * CALORIES_PER_SERVING;

D. LOGIC and ALGORITHMS
Design the logic of your program using pseudocode or flowcharts. 
Use conditionals, loops, functions or array constructs.
List the steps in transforming inputs into outputs. 
https://github.com/Glen-Sasek-PCC-Instructor/2025-06-22/blob/main/Pseudocode-Reference.txt

MESSAGE "Hello! Welcome to the oreo calculator!"
PROMPT "How many oreos have you eaten?: "
INPUT oreos
CALCULATE 

DATA oreos
LABEL "Oreos is "

DATA serving
LABEL " servings!"

MESSAGE "You've had "
DATA calories
LABEL "calories."

MESSAGE "Thank you for using the oreo calculator!"


SAMPLE RUNS
Welcome to the Oreo Calculator!

Enter the number of Oreos eaten: 12

12 Oreos equals 2.4 servings!
You consumed 384.0 calories.

Keep eating Oreos!
- - - - - - - - - - - - - - - 
Welcome to the Oreo Calculator!

Enter the number of Oreos eaten: 3

3 Oreos equals 0.6 servings!
You consumed 96.0 calories.

Keep eating Oreos!

*/


// ------------- TESTING -------------
// PASS ALL GIVEN SAMPLE RUN TESTS ✅: Yes
// (Optional) Additional tests count:   


// ------------- CODE -------------
#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes (if any)


// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char* argv[]) {
  int oreos = 0;
  double calories = 0.0;
  double serving = 0.0;

  const int OREOS_PER_SERVING = 5;
  const int CALORIES_PER_SERVING = 160;

  cout << "Welcome to the oreo calculator! ";
  cout << "Enter the number of oreos eaten: ";
  cin >> oreos;

  serving = static_cast<double>(oreos) / OREOS_PER_SERVING;
  calories = serving * CALORIES_PER_SERVING;
  cout << endl;
  cout << fixed << setprecision(1);

  cout << oreos << " Oreos equals " << serving << " servings!" << endl;
  cout << "You consumed" << calories << " calories." << endl;
  cout << "Keep eating oreos!" << endl;
  return 0;
}

// Function implementations (if any)
