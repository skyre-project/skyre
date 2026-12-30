// name: ResolveIdWithFallback  // src: GUESS (confidence: low) (reads u16 at +8, substitutes fallback when 0xFFFF, dispatches via TLS context vtable slot)
// Reads u16 at self+8, gets TLS context->+0x58, calls its vtbl[2](ctx, self, (u16!=0xFFFF)?u16:fallbackId).
// self stays char*: the +8 u16 field does not match bhkPointToPathConstraint's layout.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141103f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141103f70_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141103f70_self) == 0x10, "Struct_141103f70_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_141103f70(Struct_141103f70_self* self /* src: GUESS (medium) */, unsigned int fallbackId /* src: GUESS (low) */) {
    try {
        unsigned short rawId = self->memSizeAndFlags;  // src: GUESS (low) u16 at +8, 0xFFFF means unset
        char* ctx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) TLS context->+0x58
        unsigned int sel = (rawId != 0xFFFF) ? (unsigned int)rawId : fallbackId;  // src: GUESS (low) fallback when unset
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)ctx + 0x10))(ctx, self, sel);
    } catch (...) {
        throw;
    }
}
