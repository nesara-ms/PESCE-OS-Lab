#include<stdio.h>
#include<conio.h>
void main()
{
    int p[20],bt[20],wt[20],tat[20],i,k,n,temp;
    float wtavg=0,tatavg=0;
    printf("Enter the number of process:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        p[i]=i+1;
        printf("Enter the burst time for process %d--",p[i]);
        scanf("%d",&bt[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(k=i+1;k<n;k++)
        {
            if(bt[i]>bt[k])
            {
                temp=bt[i];
                bt[i]=bt[k];
                bt[k]=temp;
                temp=p[i];
                p[i]=p[k];
                p[k]=temp;
            }
        }
    }
    wt[0]=0;
    wtavg=0;
    tat[0]=bt[0];
    tatavg=tat[0];
    for(i=1;i<n;i++)
    {
        wt[i]=wt[i-1]+bt[i-1];
        tat[i]=wt[i]+bt[i];
        wtavg+=wt[i];
        tatavg+=tat[i];
    }
    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time");
    for(i=0;i<n;i++)
    {
        printf("\n%d\t%d\t\t%d\t\t%d\n",p[i],bt[i],wt[i],tat[i]);
    }
    printf("\nAverage Waiting Time-- %f",wtavg/n);
    printf("\nAverage Turnaround Time-- %f",tatavg/n);
    getch();
}