#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 9090
#define BUFFER_SIZE 1024

int main() {

    int server_fd;
    struct sockaddr_in server_addr, client_addr;

    char buffer[BUFFER_SIZE];

    socklen_t client_len = sizeof(client_addr);

    server_fd = socket(AF_INET, SOCK_DGRAM, 0);

    if (server_fd < 0) {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = INADDR_ANY;
    server_addr.sin_port = htons(PORT);

    if (bind(server_fd,
             (struct sockaddr *)&server_addr,
             sizeof(server_addr)) < 0) {

        perror("Bind failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("UDP Server listening on port %d...\n", PORT);

    recvfrom(server_fd,
             buffer,
             BUFFER_SIZE,
             0,
             (struct sockaddr *)&client_addr,
             &client_len);

    printf("Client message: %s\n", buffer);

    char *response = "Message received by UDP server.";

    sendto(server_fd,
           response,
           strlen(response),
           0,
           (struct sockaddr *)&client_addr,
           client_len);

    close(server_fd);

    return 0;
}