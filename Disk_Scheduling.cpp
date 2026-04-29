#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main()
{
    int choice;
    cout << "1. FCFS \n2. SSTF \nEnter the choice of algorithm" << endl;
    cin >> choice;

    switch (choice)
    {
    case 1:
    {
        int n, cp, mov = 0, cpl;

        cout << "Enter the No of requests: ";
        cin >> n;

        cout << "Enter the request order: ";
        vector<int> req(n);
        for (int i = 0; i < n; i++)
            cin >> req[i];

        cout << "Enter current head position: ";
        cin >> cp;

        cpl = cp;

        cout << "Sequence is: " << cpl;

        mov += abs(cpl - req[0]);
        cout << " -> " << req[0];

        for (int i = 1; i < n; i++)
        {
            mov += abs(req[i] - req[i - 1]);
            cout << " -> " << req[i];
        }

        cout << "\nTotal head movement: " << mov << endl;
        break;
    }

    case 2:
    {
        int n, cp, mov = 0, cpl;

        cout << "Enter the no of requests: ";
        cin >> n;

        cout << "Enter the requests: ";
        vector<int> req(n), a(n), index(n);

        for (int i = 0; i < n; i++)
            cin >> req[i];

        cout << "Enter the current position: ";
        cin >> cp;

        cpl = cp;

        int j = 0, mini;

        while (j < n)
        {
            for (int i = 0; i < n; i++)
                index[i] = abs(cp - req[i]);

            int min = index[0];
            mini = 0;

            for (int i = 1; i < n; i++)
            {
                if (min > index[i])
                {
                    min = index[i];
                    mini = i;
                }
            }

            a[j] = req[mini];
            j++;

            cp = req[mini];
            req[mini] = 999; // mark as visited
        }

        cout << "Sequence is: " << cpl;
        for (int i = 0; i < n; i++)
        {
            mov += abs(cpl - a[i]);
            cout << " -> " << a[i];
            cpl = a[i];
        }

        cout << "\nTotal head movement: " << mov << endl;
        break;
    }
    }

    return 0;
}
