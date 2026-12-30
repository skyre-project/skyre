// name: TlsDispatchByU16Id  // src: GUESS (confidence: low) (reads TLS-held manager, uses u16 at self+8 as index, dispatches vtable slot 0x10; folder class does )
// Fetches the TLS-held manager and dispatches vslot+0x10 with (mgr, a1, a2 or a1->u16@+8 if != 0xFFFF).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bbc40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bbc40_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410bbc40_self) == 0x10, "Struct_1410bbc40_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410bbc40(Struct_1410bbc40_self* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int u16Id = self->memSizeAndFlags;  // src: GUESS (low)
        char* mgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if ((unsigned short)u16Id != 0xFFFF)
            index = u16Id;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)mgr + 0x10))(mgr, self, index);
    } catch (...) {
        throw;
    }
}
