// name: bnet::User::GetText_Locked_1413051c0  // src: GUESS (confidence: medium) (under the shared lock at +8 reads a text of the data at +0x10)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413051c0: under shared SRW lock at +8, return sub_141308740(a1->+0x10) or default string.
#include "global_names.h"  // global names

namespace {
// Struct_1413051c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413051c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* session;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413051c0_a1) == 0x18, "Struct_1413051c0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" const char* bnet_Session_GetText_Locked_08740(void*);  // 141308740
extern "C" char DAT_141b58020[];

namespace {
struct ReadLockRelease {
    void* p;
    ~ReadLockRelease() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" const char* sub_1413051c0(Struct_1413051c0_a1* self /* src: GUESS (medium) */) {
    void* unk08 = &self->lock;
    if (unk08) ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk08);
    ReadLockRelease g{unk08};
    void* Ptr = self->session;
    const char* text;
    if (Ptr)
        text = bnet_Session_GetText_Locked_08740(Ptr);
    else
        text = str_Empty_19;
    return text;
}
