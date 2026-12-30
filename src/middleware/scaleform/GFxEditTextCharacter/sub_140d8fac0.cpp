// name: GFxEditTextCharacter::ClearCompositionString  // src: SCALEFORM_SDK (slot of a matched vtable 0.838; declared void GFxEditTextCharacter::ClearCompositionString(void))
// sub_140d8fac0: refcount-bump v4, call helpers, vcall slot 0xa8 and OR flag 0x400 into result, return
#include "types/GFxEditTextCharacter.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8fac0_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8fac0_current {
    unsigned char _pad_0[0x180];
    void* loader;  // 180  src: GUESS (low)
    unsigned char _pad_188[0x2458];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d8fac0_current) == 0x25E8, "Struct_140d8fac0_current layout");
}

namespace {
// Struct_140d8fac0_loader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8fac0_loader {
    unsigned char _pad_0[0x28];
    void* compositionString;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8fac0_loader) == 0x30, "Struct_140d8fac0_loader layout");
}

namespace {
// Struct_140d8fac0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8fac0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d8fac0_refObj) == 0x10, "Struct_140d8fac0_refObj layout");
}

namespace {
// Struct_140d8fac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8fac0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x110];
    long long unk118;  // 118
};
static_assert(sizeof(Struct_140d8fac0_self) == 0x120, "Struct_140d8fac0_self layout");
}

extern "C" void sub_140e538a0(char* a, char* b);
extern "C" void Initialize_53920(char* a, char* b, long long c);  // 140e53920
extern "C" long long GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" char DAT_141a273a8[];

extern "C" long long sub_140d8fac0(GFxEditTextCharacter* self /* src: GUESS (medium) */) {
    Struct_140d8fac0_current* current = (Struct_140d8fac0_current*)self->textDocView;  // src: GUESS (low)
    Struct_140d8fac0_loader* loader = (Struct_140d8fac0_loader*)current->loader;  // src: GUESS (low)
    if (loader) {
        Struct_140d8fac0_refObj* refObj = (Struct_140d8fac0_refObj*)loader->compositionString;  // src: GUESS (low)
        if (refObj) {
            ++refObj->refCount;
            Initialize_53920((char*)refObj, str_Empty_15, -1);
            sub_140e538a0((char*)refObj, nullptr);
        }
        // vcall slot 0xa8 (vf15 in the header, unnamed) returns the object to flag
        current = (Struct_140d8fac0_current*)(((long long (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)self)->GetMovieRoot)(self));
        if (current)
            current->flags |= 0x400u;
        if (refObj)
            return GRefCountNTSImpl_Release((char*)refObj);
    }
    return (long long)current;  // src: GUESS (low)
}
