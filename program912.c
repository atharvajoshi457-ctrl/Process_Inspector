#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

void ShowProcessInformation(int pid)
{
    FILE *fp = NULL;
    char line[80];
    char filename[100];

    sprintf(filename,"/proc/%d/status",pid);
    printf("Accesing the file : %s\n",filename);

    fp = fopen(filename,"r");

    if(fp == NULL)
    {
        printf("Unable to access System File ");
        return;
    }

    printf("-----------------------------------------------------\n");
    printf("-----------------Process Information-----------------\n");
    printf("-----------------------------------------------------\n");

    while(fgets(line,sizeof(line),fp) != NULL)
    {
        if(strncmp(line,"Name:",5) == 0 ||
           strncmp(line,"Pid:",4) == 0 ||
           strncmp(line,"State:",6) == 0 ||
           strncmp(line,"Threads:",5) == 0
        )
        {
            printf("%s\n",line);
        }
        
        
        
    }

}

int main()
{
    int pid = 0;

    printf("-----------------------------------------------------\n");
    printf("--------------Marvellous Memory Inspector -----------\n");
    printf("-----------------------------------------------------\n");

    printf("Enter the pid of the process that you have to Inspect\n");
    scanf("%d",&pid);

    if(pid <= 0)
    {
        printf("Invalid PID\n");
        return -1;
    }

    ShowProcessInformation(pid);

    return 0;
}