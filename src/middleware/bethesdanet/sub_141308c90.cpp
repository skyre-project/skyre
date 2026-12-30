// name: bnet::Session::GetText_Locked_141308c90  // src: GUESS (confidence: medium) (shared-lock (this+0x18) guarded lookup of a pointer-table entry at this+0x20, returns const char* (default DAT_141b58020 when null))
// sub_141308c90: shared-lock (this+0x18) guarded lookup of a pointer-table entry at this+0x20, returns const char* (default DAT_141b58020 when null).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141308c90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308c90_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* state;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308c90_a1) == 0x28, "Struct_141308c90_a1 layout");
}

namespace {
// Struct_141308c90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308c90_p {
    unsigned char _pad_0[0x960];
    char* heapText;  // 960  src: GUESS (medium)
    unsigned char _pad_968[0x8];
    char* heapTextEnd;  // 970  src: GUESS (low)
    unsigned char _pad_978[0x8];
    unsigned char inlineText[0x8];  // 980  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141308c90_p) == 0x988, "Struct_141308c90_p layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

namespace {
struct SrwReleaseGuard {
    void* l;
    ~SrwReleaseGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" const char* sub_141308c90(Struct_141308c90_a1* self /* src: GUESS (medium) */) {
    void* lock = &self->lock;
    if (lock) ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    SrwReleaseGuard g{lock};
    Struct_141308c90_p* p = (Struct_141308c90_p*)self->state;
    const char* v;
    if (p) {
        v = p->heapText;
        if ((const char*)p->heapTextEnd == v)
            v = (char*)&p->inlineText;
    } else {
        v = str_Empty_19;
    }
    return v;
}
