// name: ReleaseHeldObjectAndClearGlobal  // src: GUESS (confidence: low) (releases object at self+0x40 via vslot 0x20 with a self-compare flag, then zeroes DAT_143223e10)
// sub_140611b80: release-style pair on this+0x40 (vslot 4 call with p!=this+8), clear this+0x40 and DAT_143223e10.
#include "public_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140611b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611b80_self {
    unsigned char _pad_0[0x8];
    unsigned char functorStorage[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140611b80_self) == 0x10, "Struct_140611b80_self layout");
}

namespace {
// Struct_140611b80_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611b80_inner {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140611b80_inner) == 0x40, "Struct_140611b80_inner layout");
}
extern "C" void* DAT_143223e10;
extern "C" __int64 sub_140611b80(Struct_140611b80_self* self) {
    Struct_140611b80_inner* inner = (Struct_140611b80_inner*)&self->functorStorage;  // src: GUESS (medium) sub-object at self+8, compared against as the release-skip sentinel
    char* volatile zero = 0;  // src: GUESS (low) volatile so the second read is not folded into the first
    __int64 result = 0;  // src: GUESS (medium) return value of the last release call
    char* first = (char*)inner->impl;  // src: GUESS (medium) pointer held at inner+0x38
    if (first) {
        result = ((long long (*)(void*, bool))(*(StdFunctionImpl_vtbl**)first)->DeleteThis)(first, first != (char*)inner);
    }
    char* second = zero;  // src: GUESS (low) reloaded through volatile slot
    inner->impl = 0;
    if (second) {
        result = ((long long (*)(void*, bool))(*(StdFunctionImpl_vtbl**)second)->DeleteThis)(second, second != (char*)inner);
        inner->impl = 0;
    }
    g_ReleaseHeldObjectAndClearGlobal_pMainMenu = 0;
    return result;
}
