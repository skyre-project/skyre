// name: bnet::Session::TestAndSetDestroyed_Locked  // src: GUESS (confidence: medium) (lock this+0x18 (SRWLOCK), test-and-set byte at this+0xB0, unlock; returns 1 if set newly)
// sub_1413084b0: lock this+0x18 (SRWLOCK), test-and-set byte at this+0xB0, unlock; returns 1 if set newly.
#include <windows.h>

namespace {
// Struct_1413084b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413084b0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413084b0_a1) == 0x20, "Struct_1413084b0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock() throw(...);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock() throw(...);  // 141382250

namespace {
struct LockRelease {
    PSRWLOCK l;
    ~LockRelease() {
        if (l) ((void (*)(PSRWLOCK))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" unsigned char sub_1413084b0(Struct_1413084b0_a1* self /* src: GUESS (medium) */) throw(...) {
    PSRWLOCK l = (PSRWLOCK)&self->lock;
    if (l) ((void (*)(PSRWLOCK))bnet_SharedMutex_lock)(l);
    LockRelease g{l};
    unsigned char r;
    if (((char*)self)[0xB0]) {
        r = 0;
    } else {
        ((char*)self)[0xB0] = 1;
        r = 1;
    }
    return r;
}
