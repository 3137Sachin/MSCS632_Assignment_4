"""
Sachin Karki
Jay Thom
University of the Cumberland – Kentucky
2026 Spring - Advanced Programming Languages (MSCS-632-A01) - First Bi-term
February 1st, 2026
"""

import random

# We input the Number of Days, Shifts Available and the Employees  as a list here
days = ["Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"]
shifts = ["Morning", "Afternoon", "Evening"]
employees = ["Michael", "Peter", "Jimmy", "Bob", "Peyton"]

# Store Data in Dictionary: {Day: {Shift: [Employees]}}. Gives more control and easier grouping.
schedule = {day: {shift: [] for shift in shifts} for day in days}
work_days = {employee: 0 for employee in employees}

# main function that assigns the employees to work schedule
def assign_shifts():
    for day in days:
        daily_assigned = set()  # Track who already worked today

        for emp in employees:
            if work_days[emp] >= 5:
                continue  # Make sure each employees work maximum 5 days/week

            pref = random.choice(shifts)  # randomize shift here

            # First try preferred shift
            if emp not in daily_assigned and len(schedule[day][pref]) < 2:
                schedule[day][pref].append(emp)
                daily_assigned.add(emp)
                work_days[emp] += 1
            else:
                # Handle conflict
                for s in shifts:
                    if emp not in daily_assigned and len(schedule[day][s]) < 2:
                        schedule[day][s].append(emp)
                        daily_assigned.add(emp)
                        work_days[emp] += 1
                        break

    # Here is to make sure we ensure minimum 2 employees is assigned per shift
    for day in days:
        for s in shifts:
            while len(schedule[day][s]) < 2:
                potential = [e for e in employees
                             if work_days[e] < 5 and e not in schedule[day][s]]

                if not potential:
                    break

                chosen = random.choice(potential)
                schedule[day][s].append(chosen)
                work_days[chosen] += 1

def print_output():
    for day in days:
        print(f"\n{day}")
        for shift in shifts:
            print(f"  {shift}: {schedule[day][shift]}")

if __name__ == '__main__':
    assign_shifts()
    print_output()