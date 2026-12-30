// name: bnet::User::GetBaseLanguage_Locked  // src: GUESS (confidence: medium) (take shared SRW lock at this+8, return bnet::GetBaseLanguage(this->+0x14C), release lock)
// sub_141305850: take shared SRW lock at this+8, return sub_141301fe0(this->+0x14C), release lock.
#include <stddef.h>

namespace {
// Struct_141305850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305850_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x144];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int language;                // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305850_a1) == 0x150, "Struct_141305850_a1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" unsigned int bnet_GetBaseLanguage(unsigned int);  // 141301fe0

namespace {
struct SharedReleaseGuard {
    void* p;
    ~SharedReleaseGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" unsigned int sub_141305850(Struct_141305850_a1* session /* src: GUESS (medium) */) {
    SharedReleaseGuard g = {(char*)&session->lock};
    void* lock = &session->lock;
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    unsigned int v = bnet_GetBaseLanguage(session->language);
    return v;
}
