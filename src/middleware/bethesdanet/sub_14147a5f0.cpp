// name: BethesdaNet::ClearSocketEvent  // src: GUESS (confidence: medium) (small Winsock wrapper; the body calls WSAEventSelect with no network events to drop the socket's event association)
// sub_14147a5f0: if the socket behind the object is still open, cancels its event selection by calling WSAEventSelect with
// the object's event handle and an empty event mask; otherwise returns the low 32 bits of the socket holder pointer.

#include <cstdint>

namespace {
// Struct_14147a5f0_socketHolder: the object that owns the socket handle; src: SHAPE (a view, class not known)
struct Struct_14147a5f0_socketHolder {
    unsigned long long socket;  // 00  INVALID_SOCKET (~0) when closed
};
static_assert(sizeof(Struct_14147a5f0_socketHolder) == 0x8, "Struct_14147a5f0_socketHolder layout");

// Struct_14147a5f0_owner: the fields this function uses of the object it is given (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_14147a5f0_owner {
    unsigned char _pad_0[0x40];
    Struct_14147a5f0_socketHolder* socketHolder;  // 40
    unsigned char _pad_48[0xB0];
    void* eventHandle;  // F8  WSAEVENT
};
static_assert(sizeof(Struct_14147a5f0_owner) == 0x100, "Struct_14147a5f0_owner layout");
}

// WSAEventSelect: associates a socket with an event object and network event mask; src: GUESS (confidence: high) (Winsock API, imported by name)
extern "C" int WSAEventSelect(unsigned long long s /* src: GUESS (high) */, void* hEventObject /* src: GUESS (high) */, long lNetworkEvents /* src: GUESS (high) */);

extern "C" int sub_14147a5f0(Struct_14147a5f0_owner* owner /* src: GUESS (high) */) {
    Struct_14147a5f0_socketHolder* holder = owner->socketHolder;
    if (holder->socket != ~0ull)
        return WSAEventSelect(holder->socket, owner->eventHandle, 0);
    return (int)(std::uintptr_t)holder;
}
