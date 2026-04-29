#include<iostream>
using namespace std;

void op_frame(int ns, int num, int frame_size, int frame[], bool &op_done)
{
    bool present = false;

    // check if page already present
    for(int s = 0; s < frame_size; s++)
    {
        if(num == frame[s]){
            present = true;
            break;
        }
    }

    if(present)
    {
        op_done = false;   // page hit
    }
    else
    {
        op_done = true;    // page fault
        frame[ns] = num;   // replace using FIFO index
    }
}

int main()
{
    int frame_size;
    cout<<"Enter the Size of the Frame "<<endl;
    cin>>frame_size;

    int frame[frame_size];

    // initialize frames
    for(int i = 0; i < frame_size; i++)
    {
        frame[i] = -1;
    }

    cout<<"Enter the Length String Sequence.."<<endl;
    int seq_len;
    cin>>seq_len;

    int seq[seq_len];

    for(int i = 0; i < seq_len; i++)
    {
        cout<<"Enter the Number .. "<<endl;
        cin>>seq[i];
    }

    cout<<"Now Calculating .."<<endl;

    int ns = 0;
    bool op_done;

    for(int i = 0; i < seq_len; i++)
    {
        op_done = false;

        op_frame(ns, seq[i], frame_size, frame, op_done);

        if(op_done == true)
        {
            if(ns == frame_size - 1)
                ns = 0;
            else
                ns++;
        }

        cout<<"Frame Info"<<endl;

        for(int j = 0; j < frame_size; j++)
        {
            cout<<frame[j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
