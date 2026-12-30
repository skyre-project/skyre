// name: DispatchToTlsHandler  // src: GUESS (confidence: low) (reads a 16-bit index at self+8, falls back to the caller's index on 0xFFFF, then forwards to a TLS-h)
// sub_141069300: forward (a1, field-or-a2) to TLS-held object's vfunc[+0x10]
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141069300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141069300_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141069300_self) == 0x10, "Struct_141069300_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_141069300(Struct_141069300_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int field = self->memSizeAndFlags;  // src: GUESS (medium)
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        // a 0xFFFF field means "no override", so keep the caller's index
        if ((unsigned short)field != 0xFFFF)
            index = field;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, index);
    } catch (...) {
        throw;
    }
}
