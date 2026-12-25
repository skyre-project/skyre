// name: BSSocketServer::Create  // src: FO4_PDB (BSSocketServer::Create, exact hash of the masked bytes, unique on both sides)
#include "skd_ints.h"
// Creates an AF_INET6/SOCK_STREAM/TCP socket and stores the handle at this+0x10.

namespace {
// Struct_1415b9a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415b9a60_self {
    unsigned char _pad_0[0x10];
    unsigned long long serverSocket;  // 10  // src: FO4_PDB (confidence: medium) (BSSocketServer::ServerSocket)
};
static_assert(sizeof(Struct_1415b9a60_self) == 0x18, "Struct_1415b9a60_self layout");
}
extern "C" __declspec(dllimport) unsigned long long socket(int af, int type, int protocol);

extern "C" unsigned long long sub_1415b9a60(Struct_1415b9a60_self* self /* src: GUESS (medium) */) {
    u64 sock = socket(0x17, 1, 6);  // src: GUESS (medium)
    self->serverSocket = sock;
    return sock;  // src: GUESS (low)
}
