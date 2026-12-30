// name: bnet::UserHandle::GetLanguage  // src: GUESS (confidence: medium) (read *(a1+8); if null return 0x11, else take shared SRW lock on (p+8), return *(uint32*)(p+0x14C), release lock)
// sub_141305530: read *(a1+8); if null return 0x11, else take shared SRW lock on (p+8), return *(uint32*)(p+0x14C), release lock.
#include <windows.h>

namespace {
// Struct_141305530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305530_a1 {
    unsigned char _pad_0[0x8];
    char* session;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141305530_a1) == 0x10, "Struct_141305530_a1 layout");
}

namespace {
// Struct_141305530_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305530_v1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x144];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int language;                // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141305530_v1) == 0x150, "Struct_141305530_v1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct SRWSharedGuard {
    void* l;
    explicit SRWSharedGuard(void* p) : l(p) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
    }
    ~SRWSharedGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" unsigned int sub_141305530(Struct_141305530_a1* self /* src: GUESS (medium) */) {
    Struct_141305530_v1* unk08 = (Struct_141305530_v1*)self->session;
    if (!unk08)
        return 0x11;
    SRWSharedGuard g((char*)&unk08->lock);
    unsigned int unk14C = unk08->language;
    return unk14C;
}
