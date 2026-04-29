#include <iostream>
using namespace std;

class Process
{
public:
    int id;
    int bt, wt, tt, att;
    bool done;
    static float sum_wt, sum_tt;
    static float avg_wt, avg_tt;

    void set_Process()
    {
        cout << "Enter the Process ID:-" << endl;
        cin >> id;
        cout << "Enter the Burst Time:-" << endl;
        cin >> bt;
        cout << "Enter the Arrival Time:-" << endl;
        cin >> att;
        done = false;
    }

    void get_Process()
    {
        cout << id << "\t\t " << bt << "\t\t " << att << "\t\t "
             << wt << "\t\t  " << tt << endl;
    }
};

float Process::sum_wt = 0.0;
float Process::sum_tt = 0.0;
float Process::avg_wt = 0.0;
float Process::avg_tt = 0.0;

int main()
{
    int n;
    cout << "Enter the no of Process" << endl;
    cin >> n;

    Process p[n];

    for (int i = 0; i < n; i++)
    {
        p[i].set_Process();
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (p[j].att > p[j + 1].att)
            {
                Process temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    int time = 0, completed = 0;

    time = p[0].att + p[0].bt;
    p[0].tt = time - p[0].att;
    p[0].wt = p[0].tt - p[0].bt;
    p[0].done = true;
    completed++;

    Process::sum_tt += p[0].tt;
    Process::sum_wt += p[0].wt;

    while (completed < n)
    {
        int min_bt = 9999;
        int idx = -1;

        for (int i = 0; i < n; i++)
        {
            if (!p[i].done && p[i].att <= time)
            {
                if (p[i].bt < min_bt)
                {
                    min_bt = p[i].bt;
                    idx = i;
                }
            }
        }

        if (idx == -1)
        {
            time++;
            continue;
        }

        time += p[idx].bt;
        p[idx].tt = time - p[idx].att;
        p[idx].wt = p[idx].tt - p[idx].bt;
        p[idx].done = true;
        completed++;

        Process::sum_tt += p[idx].tt;
        Process::sum_wt += p[idx].wt;
    }

    cout << "Process \t Burst time\tArrival Time \t Wait time\t  Turn around time" << endl;

    for (int i = 0; i < n; i++)
    {
        p[i].get_Process();
    }

    Process::avg_wt = Process::sum_wt / n;
    Process::avg_tt = Process::sum_tt / n;

    cout << "Average Wait time is :- " << Process::avg_wt << endl;
    cout << "Average Turn around time is :- " << Process::avg_tt << endl;

    return 0;
}
