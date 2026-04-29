#include <iostream>
using namespace std;

void op_frame(int num, int frame_size, int frame[], int recent[], int time, bool &op_done)
{
    int pos = -1;

    // check if page already present
    for (int i = 0; i < frame_size; i++)
    {
        if (frame[i] == num)
        {
            pos = i;
            break;
        }
    }

    if (pos != -1)
    {
        op_done = false;           // page hit
        recent[pos] = time;        // update recent use
    }
    else
    {
        op_done = true;            // page fault

        int lru_index = 0;

        // find least recently used
        for (int i = 1; i < frame_size; i++)
        {
            if (recent[i] < recent[lru_index])
            {
                lru_index = i;
            }
        }

        frame[lru_index] = num;
        recent[lru_index] = time;
    }
}

int main()
{
    int frame_size;
    cout << "Enter the Size of the Frame " << endl;
    cin >> frame_size;

    int frame[frame_size];
    int recent[frame_size];

    // initialize frames
    for (int i = 0; i < frame_size; i++)
    {
        frame[i] = -1;
        recent[i] = -1;
    }

    cout << "Enter the Length String Sequence.." << endl;
    int seq_len;
    cin >> seq_len;

    int seq[seq_len];

    for (int i = 0; i < seq_len; i++)
    {
        cout << "Enter the Number .. " << endl;
        cin >> seq[i];
    }

    cout << "Now Calculating .." << endl;

    bool op_done;
    int time = 0;

    for (int i = 0; i < seq_len; i++)
    {
        op_done = false;

        op_frame(seq[i], frame_size, frame, recent, time, op_done);

        time++;

        cout << "Frame Info" << endl;

        for (int j = 0; j < frame_size; j++)
        {
            cout << frame[j] << " ";
        }
        cout << endl;
    }

    return 0;
}
