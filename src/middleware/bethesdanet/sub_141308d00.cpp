// name: bnet::Session::GetText_Locked_141308d00  // src: GUESS (confidence: medium) (take shared SRW lock at this+0x18, resolve a const char* from this+0x20 (or default), release lock)
// sub_141308d00: take shared SRW lock at this+0x18, resolve a const char* from this+0x20 (or default), release lock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141308d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d00_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* state;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308d00_a1) == 0x28, "Struct_141308d00_a1 layout");
}

namespace {
// Struct_141308d00_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308d00_ptr {
    unsigned char _pad_0[0x808];
    char* heapText;  // 808  src: GUESS (medium)
    unsigned char _pad_810[0x8];
    char* heapTextEnd;  // 818  src: GUESS (low)
    unsigned char _pad_820[0x8];
    unsigned char inlineText[0x8];  // 828  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    ShGuard g((char*)&self->lock);
    Struct_141308d00_ptr* ptr = (Struct_141308d00_ptr*)self->state;
    const char* v;
    if (ptr) {
        v = ptr->heapText;
        if ((const char*)ptr->heapTextEnd == v)
            v = (char*)&ptr->inlineText;
    } else {
        v = str_Empty_19;
    }
    return v;
}
