#include <iostream>
#include <climits>
using namespace std;

class Process
{
public:
    int id, bt, at, pr;
    int rt, ct, wt, tt;
    bool done;

    static float sum_wt, sum_tt;

    void set_Process()
    {
        cin >> id >> bt >> at >> pr;
        rt = bt;
        done = false;
    }

    void get_Process()
    {
        cout << id << "\t" << bt << "\t" << at << "\t"
             << pr << "\t" << wt << "\t" << tt << endl;
    }
};

float Process::sum_wt = 0;
float Process::sum_tt = 0;

int main()
{
    int n;
    cin >> n;

    Process p[n];

    for (int i = 0; i < n; i++)
        p[i].set_Process();

    int completed = 0, time = 0;

    while (completed < n)
    {
        int idx = -1;
        int min_pr = INT_MAX;

        for (int i = 0; i < n; i++)
        {
            if (p[i].at <= time && !p[i].done && p[i].rt > 0)
            {
                if (p[i].pr < min_pr)
                {
                    min_pr = p[i].pr;
                    idx = i;
                }
            }
        }

        if (idx == -1)
        {
            time++;
            continue;
        }

        p[idx].rt--;
        time++;

        if (p[idx].rt == 0)
        {
            p[idx].done = true;
            completed++;

            p[idx].ct = time;
            p[idx].tt = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tt - p[idx].bt;

            Process::sum_wt += p[idx].wt;
            Process::sum_tt += p[idx].tt;
        }
    }

    cout << "\nID BT AT PR WT TT\n";
    for (int i = 0; i < n; i++)
        p[i].get_Process();

    cout << "\nAvg WT: " << Process::sum_wt / n;
    cout << "\nAvg TT: " << Process::sum_tt / n;
}
