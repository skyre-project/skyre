// name: DispatchToTLSHandler  // src: GUESS (confidence: low) (fetches a TLS-held object, calls its virtual slot +0x10 with self and an index taken from self+8)
// Dispatches a virtual call on the TLS-held object, passing self and (self->u16 unless 0xFFFF, else a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402f85e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f85e0_self {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1402f85e0_self) == 0x10, "Struct_1402f85e0_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1402f85e0(Struct_1402f85e0_self* self /* src: GUESS (medium) */, unsigned int requestIndex /* src: GUESS (low) */) {
    try {
        unsigned int idx = self->index;  // src: GUESS (low) u16 at +8 is an index
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS object's +0x58 field
        if ((unsigned short)idx != 0xFFFF)
            requestIndex = idx;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, self, requestIndex);
    } catch (...) {
        throw;
    }
}
