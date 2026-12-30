// name: ForwardCallThroughTlsContext  // src: GUESS (confidence: low) (reads TLS-held object at +0x58, calls its vtable slot 2, width override from self+8 unless 0xFFFF)
// sub_140be37e0: forward a call through the TLS-held object's vtable slot 2, with a conditional width override.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be37e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be37e0_self {
    unsigned char _pad_0[0x8];
    unsigned short width;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140be37e0_self) == 0x10, "Struct_140be37e0_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140be37e0(Struct_140be37e0_self* self /* src: GUESS (low) */, unsigned int defaultValue /* src: GUESS (medium) */) {
    try {
        unsigned int width = self->width;  // src: GUESS (medium) 16-bit field at +8, 0xFFFF means "keep defaultValue"
        char* target = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) per-thread object at TLS +0x58
        if ((unsigned short)width != 0xFFFF)
            defaultValue = width;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)target + 0x10))(target, self, defaultValue);
    } catch (...) {
        throw;
    }
}
