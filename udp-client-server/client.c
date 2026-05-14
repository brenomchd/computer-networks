#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 9090
#define BUFFER_SIZE 1024

int main() {

    int sock;

    struct sockaddr_in server_addr;

    char buffer[BUFFER_SIZE];

    socklen_t server_len = sizeof(server_addr);

    sock = socket(AF_INET, SOCK_DGRAM, 0);

    if (sock < 0) {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(PORT);

    inet_pton(AF_INET, "127.0.0.1", &server_addr.sin_addr);

    char *message = "Hello from UDP client.";

    sendto(sock,
           message,
           strlen(message),
           0,
           (struct sockaddr *)&server_addr,
           server_len);

    recvfrom(sock,
             buffer,
             BUFFER_SIZE,
             0,
             (struct sockaddr *)&server_addr,
             &server_len);

    printf("Server response: %s\n", buffer);

    close(sock);

    return 0;
}