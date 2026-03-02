*This project has been created as part of the 42 curriculum by mrojouan.*

# minitalk

## Description

**minitalk** is a UNIX signal-based communication program that allows a client process to send a message to a server process.

The goal of this project is to implement a simple and reliable inter-process communication system using only the following signals:

- `SIGUSR1` to transmit a binary `0`
- `SIGUSR2` to transmit a binary `1`

Each character of the message is encoded bit by bit on the client side and reconstructed on the server side.  
The server prints the received message once the null terminator (`'\0'`) is received.

This project introduces key low-level concepts such as:

- UNIX signals
- Bitwise operations
- Process identification using PIDs
- Dynamic memory management
- Asynchronous event handling

## Features

- Server displays its PID on startup
- Client sends a string to the server using signals
- Bit-by-bit transmission
- Dynamic message reconstruction on the server
- Message displayed only when fully received
- PID validation on the client side
- Compatible with Linux and macOS

## Instructions

### Requirements

- POSIX-compatible system (Linux / macOS)
- `gcc` or any compatible C compiler
- `make`

### Compilation

Clone the repository and run:

```bash
make
```

This will generate:

```bash
./server
./client
```

To clean object files:

```bash
make clean
```

To remove all generated files:

```bash
make fclean
```

To recompile:

```bash
make re
```

### Execution

Start the server first:

```bash
./server
```

It will display its PID:

```
12345
```

Run the client with the server PID and a message:

```bash
./client <server_pid> "your message"
```

Example:

```bash
./client 12345 "Hello 42"
```

The message will be displayed on the server side.

## Communication Protocol

Each character is converted into its binary representation.

For every bit:

- `SIGUSR1` → 0
- `SIGUSR2` → 1

After the full message is sent, a null character (`'\0'`) is transmitted to indicate the end of the message.

## Project Structure

```
.
├── Makefile
├── minitalk.h
├── server.c
└── client.c
```

## Memory Management

- Dynamic allocation for the message buffer
- Memory is freed after the message is printed
- No memory leaks

## Error Handling

Client-side:

- PID format validation
- PID range verification

## Usage Examples

```bash
./client 12345 "Test"
./client 12345 "Ceci est un test pour le projet minitalk"
./client 12345 ""
```

## Technical Choices

- Bitwise operations for encoding characters
- Signal handler for asynchronous reception
- Dynamic string building for message storage
- Use of a small delay (`usleep`) to prevent signal loss

## Resources

### Documentation

- `man 2 kill`
- `man 2 signal`
- `man 2 getpid`

### Signal & IPC

- https://man7.org/linux/man-pages/man7/signal.7.html
- https://man7.org/linux/man-pages/man2/kill.2.html

### How AI was used

AI was used as a documentation and formatting assistant for:

- Structuring the README file
- Improving the clarity of technical explanations
- Verifying the correctness of English phrasing

All implementation, logic, debugging, and testing of the project were done manually.
