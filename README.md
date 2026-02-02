# MSCS632_Assignment_4

1 Overview
You will implement, without logical errors, various control structures such as conditionals, loops, and branching, in multiple programming languages. This assignment will demonstrate your mastery of syntax and control flow in different paradigms.



2 Application Prompt
You are tasked with developing a small application for managing employee schedules at a company. The company operates 7 days a week and allows employees to choose shifts in the morning, afternoon, or evening. The application should manage and output the following:

1. Input and Storage:
The application should collect employee names and their preferred shifts (morning, afternoon, or evening) for each day of the week. Store this information in an appropriate data structure.
2. Scheduling Logic:
Assign shifts for employees. Ensure that:
No employee works more than one shift per day.
An employee can work a maximum of 5 days per week.
The company must have at least 2 employees per shift per day. If fewer than 2 employees are available for a shift, randomly assign additional employees who have not worked 5 days yet.
3. Shift Conflicts:
Implement logic to detect and resolve conflicts where an employee’s preferred shift is full for a given day. If a conflict occurs, assign the employee to another available shift on the same or next day.
4. Output:
After scheduling the shifts, the application should output the final schedule for the week in a readable format, indicating which employee is assigned to each shift on each day.
5. Bonus (optional):
Allow employees to indicate shift preferences with a priority ranking (e.g., morning is their first preference, evening is their second). Implement logic to accommodate these preferences as much as possible, while still ensuring company shift requirements are met.
In addition to the core requirements of implementing control structures in multiple languages, students may choose to implement a Graphical User Interface (GUI) for both the input (employee names and shift preferences) and the output (final employee schedule) in one of the languages.


Python Specific

random.choice()
Selects a random shift or employee, adding fairness and variability to the schedule.

len()
Checks the number of employees already assigned to a shift to enforce the max-per-shift rule.

dict
Stores the schedule and work days. Nested dictionaries {day: {shift: [employees]}} make grouping and access easy.

list.append()
Adds employees to a shift dynamically as they are assigned.

set.add() & set
Keeps track of which employees have already been assigned to a day, preventing duplicates.

for loops
Iterates over days, shifts, and employees to assign schedules and print output.

if / else / continue / break
Implements constraints like max 5 workdays per employee and fills shifts if under-staffed.


C++ Specific:

random.choice(list) → list[rand() % list.size()]
Pick a random element from a vector.

len(list) → list.size()
Get number of elements in a vector.

dict → map<string, vector<string>> (or nested map)
Store key-value pairs, like schedules.

list.append(x) → vector.push_back(x)
Add an element to the vector.

set / set.add(x) → set<string>.insert(x)
Keep track of unique items.

for item in list: → for (auto &item : list)
Iterate over elements in a vector or array.

if / else / continue / break → Same in C++
Control flow works the same way.


1. Files and Structure

assign_shifts() – main function that assigns the employees to work schedule

view_expenses() – Displays all recorded expenses with date, amount, category, and description.

print_output() – Print Output

2. How to Run
Make sure you have Python 3 installed.
Save the code as assignment_4.py (or any .py filename).
From a terminal or command prompt, run:
python assignment_4.py

Use Visual Studio Code with C++ Compiler and Runner Extension (or simply install Visual Studio Code). Run "assignment_4.cpp" on VSCode.


3. Sample Output

Python

Monday
  Morning: ['Michael', 'Peter']
  Afternoon: ['Peyton']
  Evening: ['Jimmy', 'Bob']

Tuesday
  Morning: ['Michael', 'Bob']
  Afternoon: ['Peyton']
  Evening: ['Peter', 'Jimmy']

Wednesday
  Morning: ['Bob']
  Afternoon: ['Michael', 'Jimmy']
  Evening: ['Peter', 'Peyton']

Thursday
  Morning: ['Michael', 'Peter']
  Afternoon: ['Jimmy', 'Bob']
  Evening: ['Peyton']

Friday
  Morning: ['Bob', 'Peyton']
  Afternoon: ['Michael', 'Jimmy']
  Evening: ['Peter']

Saturday
  Morning: []
  Afternoon: []
  Evening: []

Sunday
  Morning: []
  Afternoon: []
  Evening: []

C++

Monday
  Morning: Peter Peyton 
  Afternoon: Michael Bob 
  Evening: Jimmy 

Tuesday
  Morning: Bob Peyton 
  Afternoon: Michael Jimmy 
  Evening: Peter 

Wednesday
  Morning: Jimmy Bob 
  Afternoon: Peyton 
  Evening: Michael Peter 

Thursday
  Morning: Michael Bob
  Afternoon: Peyton
  Evening: Peter Jimmy

Friday
  Morning: Michael Bob
  Afternoon: Peter Jimmy
  Evening: Peyton

Saturday
  Morning:
  Afternoon:
  Evening:

Sunday
  Morning:
  Afternoon:
  Evening: