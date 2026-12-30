// name: bnet::Session::GetText_Locked_141308d00  // src: GUESS (confidence: medium) (take shared SRW lock at this+0x18, resolve a const char* from this+0x20 (or default), release lock)
// sub_141308d00: take shared SRW lock at this+0x18, resolve a const char* from this+0x20 (or default), release lock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141308d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d00_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141308d00_a1) == 0x28, "Struct_141308d00_a1 layout");
}

namespace {
// Struct_141308d00_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d00_ptr {
    unsigned char _pad_0[0x808];
    char* unk808;  // 808
    unsigned char _pad_810[0x8];
    char* unk818;  // 818
    unsigned char _pad_820[0x8];
    unsigned char unk828[0x8];  // 828  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141308d00_ptr) == 0x830, "Struct_141308d00_ptr layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

namespace {
struct ShGuard {
    void* p;
    ShGuard(void* q) : p(q) {
        if (q) ((void (*)(void*))bnet_SharedMutex_lock_shared)(q);
    }
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" const char* sub_141308d00(Struct_141308d00_a1* self /* src: GUESS (medium) */) {
    ShGuard g((char*)&self->unk18);
    Struct_141308d00_ptr* ptr = (Struct_141308d00_ptr*)self->unk20;
    const char* v;
    if (ptr) {
        v = ptr->unk808;
        if ((const char*)ptr->unk818 == v)
            v = (char*)&ptr->unk828;
    } else {
        v = str_Empty_19;
    }
    return v;
}
