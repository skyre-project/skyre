// name: hkBsdSocket::close  // src: HAVOK_SDK (vtable slot 0x4 of hkBsdSocket, declared by hkSocket: void close())
#include "types/hkBsdSocket.h"
#include "skd_ints.h"
extern "C" int closesocket_ac724(unsigned long long s);  // 140eac724

// sub_140abab30: if (self->sock != INVALID_SOCKET) { closesocket(self->sock); self->sock = INVALID_SOCKET; }
extern "C" int sub_140abab30(hkBsdSocket* self) {
    int result;
    u64 socket = self->socket;
    if (socket != 0xFFFFFFFFFFFFFFFFull) {
        result = closesocket_ac724(socket);
        self->socket = -1;
    }
    return result;
}
