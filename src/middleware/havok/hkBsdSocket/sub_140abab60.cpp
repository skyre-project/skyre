// name: hkBsdSocket::read  // src: HAVOK_SDK (vtable slot 0x5 of hkBsdSocket, declared by hkSocket: std::int32_t read(void* buf, std::int32_t nbytes))
// sub_140abab60: socket recv wrapper; on error (not WSAEWOULDBLOCK) calls vslot+0x20 on self
#include "types/hkBsdSocket.h"
extern "C" int recv_ac754(unsigned long long s, void* buf, int len, int flags);  // 140eac754
extern "C" int WSAGetLastError_ac784(void);  // 140eac784

struct Opaque_140abab60_buf;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140abab60(hkBsdSocket* self, Opaque_140abab60_buf* buf, int len) {
    unsigned long long s = self->socket;
    if (s != 0xFFFFFFFFFFFFFFFFull) {
        int r = recv_ac754(s, buf, len, 0);
        if (r > 0)
            return r;
        if (WSAGetLastError_ac784() != 0x2733)
            self->close();
    }
    return 0;
}
