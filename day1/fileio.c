#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(){

	int fd;
	char buf[100];

	fd = open("test.txt",O_RDONLY);

	if(fd <0 ){
		printf("open file\n");
		return -1;
	}

	int n = read(fd, buf, sizeof(buf));

	buf[n] = '\0';

	printf("%s\n", buf);
	close(fd);

	return 0;
}
