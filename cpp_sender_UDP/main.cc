#include <iostream>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <unistd.h>

#define PORT 2525

int main() {

	int sockfd;
	const char* message = "C++ & C# connected with UDP protocol.\n";
	struct sockaddr_in servaddr;

	sockfd = socket(AF_INET, SOCK_DGRAM, 0);

	if(sockfd < 0)
	{
		perror("Socket creation failed\n");
		return -1;
	}
	
	// Sets all values inside the structure to 0
	memset(&servaddr,0,sizeof(servaddr));

	// Connection
	servaddr.sin_family = AF_INET;
	servaddr.sin_port = htons(PORT);
	servaddr.sin_addr.s_addr = inet_addr("127.0.0.1");

	// Check connection
	if((connect(sockfd, (const struct sockaddr*)&servaddr
	,sizeof(servaddr))) < 0)
	{
		perror("Connection failed\n");
		return -1;
	}
	else
	{
		std::cout << "Success connect\n";
	}

	sendto(sockfd, message, strlen(message), 0,
	(const struct sockaddr*)&servaddr, sizeof(servaddr));
	std::cout << "Message send\n";

	close(sockfd);
	return 0;
}
