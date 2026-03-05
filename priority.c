#include <stdio.h>

struct process
{
    char pid[5];
    int at, bt, pr;
    int ct, wt, tat;
};

int main()
{
    int n, time = 0, completed = 0;
    float avg_wt = 0, avg_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct process p[n];
    int done[n];

    for(int i=0;i<n;i++)
        done[i]=0;

    printf("Enter PID ,Arrival time ,Burst time PR\n");

    for(int i=0;i<n;i++)
    {
        scanf("%s %d %d %d", p[i].pid, &p[i].at, &p[i].bt, &p[i].pr);
    }

    while(completed < n)
    {
        int idx = -1;
        int max_pr = -1;

        for(int i=0;i<n;i++)
        {
            if(p[i].at <= time && done[i]==0)
            {
                if(p[i].pr > max_pr)
                {
                    max_pr = p[i].pr;
                    idx = i;
                }
            }
        }

        if(idx != -1)
        {
            time += p[idx].bt;
            p[idx].ct = time;

            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;

            done[idx] = 1;
            completed++;
        }
        else
        {
            time++;
        }
    }

    printf("\nWaiting Time:\n");

    for(int i=0;i<n;i++)
    {
        printf("%s %d\n", p[i].pid, p[i].wt);
        avg_wt += p[i].wt;
    }

    printf("\nTurnaround Time:\n");

    for(int i=0;i<n;i++)
    {
        printf("%s %d\n", p[i].pid, p[i].tat);
        avg_tat += p[i].tat;
    }

    printf("\nAverage Waiting Time: %.2f", avg_wt/n);
    printf("\nAverage Turnaround Time: %.2f\n", avg_tat/n);

    return 0;
}