#include"header.h"

void f()
{
	int fd_stdout,fd_stdin,pid;
	
	fd_stdout = open("./data/test_report.txt",O_RDWR|O_CREAT,0777);
	fd_stdin = open("./data/stdin.txt",O_RDWR|O_CREAT,0777);

	dup2(fd_stdin,1);
	test_case();
	fflush(stdout);


	dup2(fd_stdin,0);
	dup2(fd_stdout,1);


	if((pid =fork()) == 0)
	{
		lseek(fd_stdin,0,SEEK_SET);
		lseek(fd_stdout,0,SEEK_END);

         	char** c=NULL;
		execvp("./build/s",c);
		sleep(1);
	}
	else
		waitpid(pid,0,0);

	close(fd_stdout);
	close(fd_stdin);
}
