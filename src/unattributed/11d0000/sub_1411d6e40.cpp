// name: TESObjectREFR_QueryBufferAndProcess  // src: GUESS (confidence: low) (zeroes 0x28-byte buffer, calls vtbl+0x40 to fill it, then passes it to sub_14120f7d0)
// sub_1411d6e40: zero a 0x28-byte scratch block, query vtbl+0x40 into it; on success return sub_14120f7d0(a, buf), else 0.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411d6e40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d6e40_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411d6e40_self) == 0x8, "Struct_1411d6e40_self layout");
}

extern "C" float MovementUtils_DenormalizeAcceleration(float scale /* src: GUESS (low) */, char* buf /* src: GUESS (low) */);  // 14120f7d0

extern "C" float sub_1411d6e40(Struct_1411d6e40_self* self, float scale /* src: GUESS (low) */) {
    // 0x28-byte scratch block: five qwords plus a dword flag
    struct Buf {
        unsigned long long b[5];
        unsigned int v;
    } scratch;  // src: GUESS (medium)
    unsigned long long* cursor = scratch.b;  // src: GUESS (medium)
    u64 remaining = 5;  // src: GUESS (medium)
    do {
        *cursor++ = 0;
        _ReadWriteBarrier();
        --remaining;
    } while (remaining);
    char* vtbl = (char*)self->unk00;  // src: GUESS (medium)
    scratch.v = 0;
    // vtbl slot +0x40 fills the buffer; a zero return means failure
    if (!(*(unsigned char (**)(void*, void*))(vtbl + 0x40))(self, scratch.b))
        return 0.0f;
    return MovementUtils_DenormalizeAcceleration(scale, (char*)scratch.b);
}
