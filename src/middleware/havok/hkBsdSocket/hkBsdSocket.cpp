// hkBsdSocket: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkBsdSocket.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkBsdSocket.h"
#include "skd_ints.h"
#include "global_names.h"
extern "C" void hkSocket_ctor(void* p);  // 140ab83b0
extern "C" char DAT_1419bfe80[];
extern "C" int select_ac75a(int nfds, void* readfds, void* writefds, void* exceptfds, void* timeout);  // 140eac75a
namespace {
struct FdSetL {
    unsigned count;
    unsigned long long arr[64];
};
}
extern "C" unsigned long long socket_ac76c(int, int, int);  // 140eac76c

// sub_140abaa80  name: hkBsdSocket::hkBsdSocket  // src: EXE (RTTI hkBsdSocket; stores its vtable into this last (constructor), in no vtable slot)
// sub_140abaa80: hkBsdSocket-style ctor: base init, store handle at +0x40, set vftable, call sub_140abb1f0 if arg == -1, return this.
void* hkBsdSocket::ctor(long long handle /* src: GUESS (high) */) {
    SKD_FN(140abaa80);
    hkSocket_ctor(this);
    this->socket = handle;
    *(char**)this = hkBsdSocket_vftable;
    if (handle == -1)
        this->createSocket();
    return this;
}

// sub_140abad30  name: hkBsdSocket::canRead  // src: HAVOK_SDK (vtable slot 0xa of hkBsdSocket, declared by hkSocket: bool canRead())
// Returns true if the socket stored at +0x40 is readable right now (zero-timeout select); false if invalid.
bool hkBsdSocket::canRead() {
    SKD_FN(140abad30);
    u64 s = this->socket;
    if (s == 0xFFFFFFFFFFFFFFFFULL)
        return false;
    FdSetL fds;
    fds.count = 1;
    fds.arr[0] = s;
    s64 timeout = 0;
    return select_ac75a((int)s + 1, &fds, 0, 0, &timeout) > 0;
}

// sub_140abb1f0  name: hkBsdSocket::createSocket  // src: LE_MAP (?createSocket@hkBsdSocket@@IAE?AW4hkResult@@XZ, grow rv6 G1)
// sub_140abb1f0: call vtbl[0x20], open socket(2,1,0) into this+0x40, return handle == INVALID_SOCKET
int hkBsdSocket::createSocket() {
    SKD_FN(140abb1f0);
    this->close();
    unsigned long long s = socket_ac76c(2, 1, 0);
    this->socket = s;
    return s == 0xFFFFFFFFFFFFFFFFull;
}
