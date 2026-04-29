#include <iostream>
#include <climits>
using namespace std;

class Process
{
public:
    int id;
    int bt, at;
    int rt;
    int ct;
    int wt, tt;
    bool done;

    static float sum_wt, sum_tt;

    void set_Process()
    {
        cout << "Enter the Process ID:-" << endl;
        cin >> id;
        cout << "Enter the Burst Time:-" << endl;
        cin >> bt;
        cout << "Enter the Arrival Time:-" << endl;
        cin >> at;
        rt = bt;
        done = false;
    }

    void get_Process()
    {
        cout << id << "\t\t " << bt << "\t\t " << at << "\t\t "
             << wt << "\t\t  " << tt << endl;
    }
};

float Process::sum_wt = 0;
float Process::sum_tt = 0;

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    Process p[n];

    for (int i = 0; i < n; i++)
        p[i].set_Process();

    int completed = 0, time = 0;

    while (completed != n)
    {
        int shortest = -1;
        int min_rt = INT_MAX;

        for (int i = 0; i < n; i++)
        {
            if (p[i].at <= time && !p[i].done && p[i].rt > 0 && p[i].rt < min_rt)
            {
                min_rt = p[i].rt;
                shortest = i;
            }
        }

        if (shortest == -1)
        {
            time++;
            continue;
        }

        p[shortest].rt--;
        time++;

        if (p[shortest].rt == 0)
        {
            p[shortest].done = true;
            completed++;

            p[shortest].ct = time;
            p[shortest].tt = p[shortest].ct - p[shortest].at;
            p[shortest].wt = p[shortest].tt - p[shortest].bt;

            Process::sum_tt += p[shortest].tt;
            Process::sum_wt += p[shortest].wt;
        }
    }

    cout << "\nProcess\t Burst\t Arrival\t Wait\t Turnaround\n";
    for (int i = 0; i < n; i++)
        p[i].get_Process();

    cout << "\nAverage Waiting Time: " << Process::sum_wt / n << endl;
    cout << "Average Turnaround Time: " << Process::sum_tt / n << endl;

    return 0;
}
