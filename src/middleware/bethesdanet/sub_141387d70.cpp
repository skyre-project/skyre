// name: bnet::UserTimers::IsBusy  // src: GUESS (confidence: medium) (acquire SRWLock at this+0x58, return (this[0] || this[1]), release lock via RAII guard)
// sub_141387d70: acquire SRWLock at this+0x58, return (this[0] || this[1]), release lock via RAII guard.
#include <windows.h>

namespace {
// Struct_141387d70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387d70_self {
    unsigned char _pad_0[0x58];
    unsigned char lock[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387d70_self) == 0x60, "Struct_141387d70_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct SrwRelease {
    void* p;
    ~SrwRelease() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" bool sub_141387d70(Struct_141387d70_self* self) {
    char* p = (char*)&self->lock;
    if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    SrwRelease g;
    g.p = p;
    bool r = ((char*)self)[0] || ((char*)self)[1];
    return r;
}
