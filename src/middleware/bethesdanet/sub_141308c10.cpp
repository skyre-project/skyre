// name: bnet::Session::GetText_Locked_141308c10  // src: GUESS (confidence: medium) (shared-lock guarded string lookup via a1+0x20 (fallback DAT_141b58020))
// sub_141308c10: shared-lock guarded string lookup via a1+0x20 (fallback DAT_141b58020)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141308c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308c10_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141308c10_a1) == 0x28, "Struct_141308c10_a1 layout");
}

namespace {
// Struct_141308c10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308c10_p {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141308c10_p) == 0x28, "Struct_141308c10_p layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

namespace {
typedef void (*SrwFn)(void*);
struct SrwShareGuard {
    void* l;
    __forceinline SrwShareGuard(void* p) : l(p) {
        if (l) ((SrwFn)bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~SrwShareGuard() {
        if (l) ((SrwFn)bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" const char* sub_141308c10(Struct_141308c10_a1* self /* src: GUESS (medium) */) {
    SrwShareGuard g((char*)&self->unk18);
    Struct_141308c10_p* p = (Struct_141308c10_p*)self->unk20;
    const char* unk00;
    if (p) {
        unk00 = p->unk00;
        if (p->unk10 == p->unk00)
            unk00 = (char*)&p->unk20;
    } else {
        unk00 = str_Empty_19;
    }
    return unk00;
}
