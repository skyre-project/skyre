// name: bnet::User::IsSession_Locked  // src: GUESS (confidence: medium) (under shared SRW lock at this+8, returns (a2 && this->+0x10 == a2))
// sub_141305c30: under shared SRW lock at this+8, returns (a2 && this->+0x10 == a2).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141305c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305c30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305c30_a1) == 0x18, "Struct_141305c30_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct SharedLockGuard {
    void* p;
    __forceinline ~SharedLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" bool sub_141305c30(Struct_141305c30_a1* self /* src: GUESS (medium) */, void* session /* src: GUESS (medium) */) {
    SharedLockGuard g;
    g.p = &self->lock;
    if (g.p)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(g.p);
    bool r = false;
    if (session && self->session == session)
        r = true;
    return r;
}
