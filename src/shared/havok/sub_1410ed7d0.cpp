// name: Havok_DispatchVirtualWithOverrideId  // src: GUESS (confidence: low) (reads u16 override at self+8, TLS lookup, forwards virtual call with id unless 0xFFFF)
// sub_1410ed7d0: TLS-dispatched virtual forward; uses a1+8 word as override id (0xFFFF = keep a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ed7d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ed7d0_self {
    unsigned char _pad_0[0x8];
    unsigned short overrideId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410ed7d0_self) == 0x10, "Struct_1410ed7d0_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410ed7d0(Struct_1410ed7d0_self* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (low) */) {
    try {
        unsigned int overrideId = self->overrideId;  // src: GUESS (medium)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if ((unsigned short)overrideId != 0xFFFF)
            id = overrideId;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, self, id);
    } catch (...) {
        throw;
    }
}
