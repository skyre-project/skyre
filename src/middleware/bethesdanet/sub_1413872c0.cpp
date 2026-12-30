// name: bnet::UserTimers::SetRefreshing  // src: GUESS (confidence: medium) (Conditional flag set under SRW lock at this+0x58 (flag at +1); returns new flag state)
// Conditional flag set under SRW lock at this+0x58 (flag at +1); returns new flag state.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1413872c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413872c0_p {
    unsigned char _pad_0[0x1];
    unsigned char isClaimed[0x57];          // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413872c0_p) == 0x60, "Struct_1413872c0_p layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct SrwRelease {
    void* lock;
    ~SrwRelease() {
        if (lock)
            ((void (*)(void*))bnet_SharedMutex_unlock)(lock);
    }
};
}

extern "C" bool sub_1413872c0(Struct_1413872c0_p* p, char claimFlag /* src: GUESS (medium) */) {
    SrwRelease g{(char*)&p->lock};
    if ((&p->lock))
        ((void (*)(void*))bnet_SharedMutex_lock)(&p->lock);
    bool r;
    if (claimFlag && ((char*)p)[0]) {
        r = false;
    } else {
        _InterlockedExchange8((char volatile*)&p->isClaimed, claimFlag);
        r = *(char*)&p->isClaimed != 0;
    }
    return r;
}
