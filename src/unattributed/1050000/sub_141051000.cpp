// name: DispatchToTlsManagerWithIndex  // src: GUESS (confidence: low) (fetches manager from TLS slot, applies 0xFFFF index override, calls vtable +0x10 with self and index)
// Resolves the TLS-held manager and dispatches vtable slot +0x10 with a1 and the (possibly overridden) index.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141051000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051000_self {
    unsigned char _pad_0[0x8];
    unsigned short ownerIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141051000_self) == 0x10, "Struct_141051000_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_141051000(Struct_141051000_self* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    try {
        unsigned int ownerIndex = self->ownerIndex;  // src: GUESS (medium) 16-bit index stored at +8
        char* manager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) manager pointer at TLS +0x58
        if ((unsigned short)ownerIndex != 0xFFFF)
            index = ownerIndex;  // 0xFFFF means "no override", keep the caller's index
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)manager + 0x10))(manager, self, index);
    } catch (...) {
        throw;
    }
}
