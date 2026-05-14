# Computer Networks

Academic repository containing practical Computer Networks implementations in C, focusing on TCP/UDP socket programming and client-server communication concepts.

## About

This repository contains networking experiments and low-level communication implementations developed in C for Computer Networks studies.

The projects explore practical concepts related to socket programming, transport protocols, and client-server communication using POSIX networking APIs.

Main topics explored in this repository:

- TCP communication
- UDP communication
- Socket programming
- Client-server architecture
- TCP/IP protocols
- Data transmission
- Network programming fundamentals

The codebase was developed using:

- C
- POSIX sockets
- TCP/IP
- Linux networking APIs

---

## Repository Structure

```text
.
├── tcp-client-server/
│   ├── server.c
│   ├── client.c
│
├── udp-client-server/
│   ├── server.c
│   ├── client.c
│
└── README.md
```

---

## Projects

### TCP Client/Server

Implementation of a TCP client-server communication system using stream sockets.

Concepts explored:

- TCP sockets
- Connection-oriented communication
- Data transmission
- Server listening
- Client connection handling

---

### UDP Client/Server

Implementation of a UDP client-server communication system using datagram sockets.

Concepts explored:

- UDP sockets
- Connectionless communication
- Datagram transmission
- Packet exchange
- Lightweight networking

---

## Requirements

- GCC or Clang
- Linux environment
- POSIX-compatible system

---

## Build

Compile TCP server:

```bash
gcc tcp-client-server/server.c -o tcp-server
```

Compile TCP client:

```bash
gcc tcp-client-server/client.c -o tcp-client
```

Compile UDP server:

```bash
gcc udp-client-server/server.c -o udp-server
```

Compile UDP client:

```bash
gcc udp-client-server/client.c -o udp-client
```

---

## Run

Run TCP server:

```bash
./tcp-server
```

Run TCP client:

```bash
./tcp-client
```

Run UDP server:

```bash
./udp-server
```

Run UDP client:

```bash
./udp-client
```

---

## Notes

This repository focuses on educational implementations and foundational Computer Networks concepts using low-level C networking APIs.

The goal is to understand how communication protocols and socket-based networking work internally before using higher-level abstractions and frameworks.

---

## Author

Breno Machado Barros