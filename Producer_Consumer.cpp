#include <iostream>
using namespace std;

int main()
{
    int num, quantum, bt[20], art[20], wt[20], tat[20], rem_bt[20];
    int time = 0, completed = 0, twt = 0, ttat = 0;
    bool done[20];

    cout << "Enter number of processes: ";
    cin >> num;

    for (int i = 0; i < num; i++)
    {
        cout << "Enter burst time of process(" << i + 1 << "): ";
        cin >> bt[i];

        cout << "Enter arrival time of process(" << i + 1 << "): ";
        cin >> art[i];

        rem_bt[i] = bt[i];
    }

    cout << "Enter time quantum: ";
    cin >> quantum;

    done[0] = false;

    while (completed < num)
    {
        bool found = false;

        for (int i = 0; i < num; i++)
        {
            if (rem_bt[i] > 0 && art[i] <= time)
            {
                found = true;

                if (rem_bt[i] <= quantum)
                {
                    time += rem_bt[i];

                    wt[i] = time - bt[i] - art[i];
                    tat[i] = wt[i] + bt[i];

                    rem_bt[i] = 0;
                    completed++;

                    twt += wt[i];
                    ttat += tat[i];
                }
                else
                {
                    rem_bt[i] -= quantum;
                    time += quantum;
                }
            }
        }

        if (!found)
        {
            time++;
        }
    }

    for (int i = 0; i < num; i++)
    {
        cout << "Waiting time of process(" << i + 1 << "): " << wt[i] << endl;
    }

    cout << "Average waiting time = " << (float)twt / num << endl;

    for (int i = 0; i < num; i++)
    {
        cout << "Turnaround time of process(" << i + 1 << "): " << tat[i] << endl;
    }

    cout << "Average Turnaround time = " << (float)ttat / num << endl;

    return 0;
}
