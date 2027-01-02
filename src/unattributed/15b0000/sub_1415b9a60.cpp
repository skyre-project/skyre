// name: BSSocketServer::Create  // src: FO4_PDB (BSSocketServer::Create, exact hash of the masked bytes, unique on both sides)
#include "skd_ints.h"
#include "types/BSSocketServer.h"
// Creates an AF_INET6/SOCK_STREAM/TCP socket and stores the handle at this+0x10.

extern "C" __declspec(dllimport) unsigned long long socket(int af, int type, int protocol);

extern "C" unsigned long long sub_1415b9a60(BSSocketServer* self /* src: GUESS (medium) */) {
    u64 sock = socket(0x17, 1, 6);  // src: GUESS (medium)
    self->serverSocket = (void *)sock;
    return sock;  // src: GUESS (low)
}
