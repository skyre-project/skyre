// name: hkBsdSocket::write  // src: HAVOK_SDK (vtable slot 0x6 of hkBsdSocket, declared by hkSocket: std::int32_t write(void* buf, std::int32_t nbytes))
// sub_140ababb0: send() on self->socket (+0x40); on failure, call vtbl[+0x20] unless WSAGetLastError()==0x2733; returns 0.
#include "types/hkBsdSocket.h"
#include "skd_ints.h"
extern "C" int send_ac760(unsigned long long s, const char* buf, int len, int flags);  // 140eac760
extern "C" int WSAGetLastError_ac784(void);  // 140eac784

extern "C" int sub_140ababb0(hkBsdSocket* self, const char* buf, int len) {
    u64 s = self->socket;
    if (s != 0xFFFFFFFFFFFFFFFFull) {
        int r = send_ac760(s, buf, len, 0);
        if (r > 0)
            return r;
        if (WSAGetLastError_ac784() != 0x2733)
            self->close();
    }
    return 0;
}
