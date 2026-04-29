#include <iostream>
using namespace std;

const int R = 3;
const int P = 5;

class Process
{
public:
    int id;
    int allocation[R];
    int maximum[R];
    int need[R];

    static int available[R];
    static char res_name[4];

    void set_Process(int pid)
    {
        id = pid;

        cout << "--- Enter Allocation for Process " << id << " ---" << endl;
        for (int i = 0; i < R; i++)
        {
            cout << "Resource " << res_name[i] << ": ";
            cin >> allocation[i];
        }

        cout << "--- Enter Maximum for Process " << id << " ---" << endl;
        for (int i = 0; i < R; i++)
        {
            cout << "Resource " << res_name[i] << ": ";
            cin >> maximum[i];
        }

        cal_need();
    }

    void cal_need()
    {
        for (int i = 0; i < R; i++)
            need[i] = maximum[i] - allocation[i];
    }

    static bool isSafe(Process p[])
    {
        int work[R];
        bool finish[P] = {false};
        int safeSeq[P];
        int count = 0;

        for (int i = 0; i < R; i++)
            work[i] = available[i];

        while (count < P)
        {
            bool found = false;

            for (int i = 0; i < P; i++)
            {
                if (!finish[i])
                {
                    bool possible = true;

                    for (int j = 0; j < R; j++)
                    {
                        if (p[i].need[j] > work[j])
                        {
                            possible = false;
                            break;
                        }
                    }

                    if (possible)
                    {
                        for (int j = 0; j < R; j++)
                            work[j] += p[i].allocation[j];

                        safeSeq[count++] = i;
                        finish[i] = true;
                        found = true;
                    }
                }
            }

            if (!found)
            {
                cout << "\nSystem is NOT in Safe State!\n";
                return false;
            }
        }

        cout << "\nSystem is in SAFE STATE\nSafe Sequence: ";
        for (int i = 0; i < P; i++)
            cout << "P" << safeSeq[i] << " ";
        cout << endl;

        return true;
    }
};

char Process::res_name[4] = "ABC";
int Process::available[R];

int main()
{
    Process p[P];

    for (int i = 0; i < P; i++)
    {
        cout << "\n<-<-<-<- Process " << i << " ->->->->" << endl;
        p[i].set_Process(i);
    }

    cout << "\nEnter Available Resources:\n";
    for (int i = 0; i < R; i++)
    {
        cout << "Resource " << Process::res_name[i] << ": ";
        cin >> Process::available[i];
    }

    Process::isSafe(p);

    return 0;
}
