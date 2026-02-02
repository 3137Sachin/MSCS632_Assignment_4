// Sachin Karki
// Jay Thom
// University of the Cumberland – Kentucky
// 2026 Spring - Advanced Programming Languages (MSCS-632-A01) - First Bi-term
// February 1st, 2026

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <set>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

vector<string> days = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
vector<string> shifts = {"Morning", "Afternoon", "Evening"};
vector<string> employees = {"Michael", "Peter", "Jimmy", "Bob", "Peyton"};

map<string, map<string, vector<string>>> schedule;
map<string, int> work_days;

void assign_shifts() {
    srand(time(0));

    // Initialize work_days and schedule
    for (auto &emp : employees) work_days[emp] = 0;
    for (auto &day : days)
        for (auto &shift : shifts)
            schedule[day][shift] = {};

    for (auto &day : days) {
        set<string> daily_assigned;

        for (auto &emp : employees) {
            if (work_days[emp] >= 5) continue;

            string pref = shifts[rand() % shifts.size()];

            if (daily_assigned.find(emp) == daily_assigned.end() && schedule[day][pref].size() < 2) {
                schedule[day][pref].push_back(emp);
                daily_assigned.insert(emp);
                work_days[emp]++;
            } else {
                // Handle conflict
                for (auto &s : shifts) {
                    if (daily_assigned.find(emp) == daily_assigned.end() && schedule[day][s].size() < 2) {
                        schedule[day][s].push_back(emp);
                        daily_assigned.insert(emp);
                        work_days[emp]++;
                        break;
                    }
                }
            }
        }
    }

    // Ensure minimum 2 employees per shift
    for (auto &day : days) {
        for (auto &s : shifts) {
            while (schedule[day][s].size() < 2) {
                vector<string> potential;
                for (auto &e : employees)
                    if (work_days[e] < 5 && find(schedule[day][s].begin(), schedule[day][s].end(), e) == schedule[day][s].end())
                        potential.push_back(e);

                if (potential.empty()) break;

                string chosen = potential[rand() % potential.size()];
                schedule[day][s].push_back(chosen);
                work_days[chosen]++;
            }
        }
    }
}

void print_output() {
    for (auto &day : days) {
        cout << "\n" << day << "\n";
        for (auto &s : shifts) {
            cout << "  " << s << ": ";
            for (auto &emp : schedule[day][s])
                cout << emp << " ";
            cout << "\n";
        }
    }
}

int main() {
    assign_shifts();
    print_output();
    return 0;
}
