#include <stdio.h>
#include <unistd.h>

int main()
{
	pid_t pid;
	
	printf("Hello pid = %d\n", getpid());

	pid = fork();

	printf("World pid = %d, return val= %d\n", getpid(), pid);

	if(pid==0){
		printf("l0(child %d", getpid());
	} else if(pid>0){
		printf("l1 (parent %d)", getpid());
	} else
		printf("Error(%d)", getpid());

	usleep(100);
	printf("B: pid=%d\n", getpid());

	return 0;
}
	
