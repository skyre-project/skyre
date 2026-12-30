// name: bnet::UserHandle::GetBaseLanguage  // src: GUESS (confidence: medium) (Reads a1->[8]; under a shared SRW lock on (v1+8), calls bnet::GetBaseLanguage(v1->[0x14C]) and returns its result (0x11 if v1 is null))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a1->[8]; under a shared SRW lock on (v1+8), calls sub_141301fe0(v1->[0x14C]) and returns its result (0x11 if v1 is null).
#include <windows.h>

namespace {
// Struct_1413058c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413058c0_a1 {
    unsigned char _pad_0[0x8];
    char* session;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413058c0_a1) == 0x10, "Struct_1413058c0_a1 layout");
}

namespace {
// Struct_1413058c0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413058c0_v1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x144];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int language;                // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413058c0_v1) == 0x150, "Struct_1413058c0_v1 layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" unsigned int bnet_GetBaseLanguage(unsigned int);  // 141301fe0

namespace {
struct SRWGuard {
    void* p;
    SRWGuard(void* q) : p(q) {}
    ~SRWGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1413058c0(Struct_1413058c0_a1* self /* src: GUESS (medium) */) {
    Struct_1413058c0_v1* unk08 = (Struct_1413058c0_v1*)self->session;
    if (!unk08)
        return 0x11;
    char* lock = (char*)&unk08->lock;
    if (lock)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    SRWGuard g(lock);
    unsigned int baseLanguage = bnet_GetBaseLanguage(unk08->language);
    return baseLanguage;
}
