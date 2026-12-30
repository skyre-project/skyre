// name: MenuDispatchWithFieldOverride  // src: GUESS (confidence: low) (reads 16-bit field at self+8, overrides a2 unless 0xFFFF, then virtual-dispatches via TLS object)
// sub_1410b8c00: TLS-scoped virtual dispatch on a1 with a 16-bit field override of a2 (0xFFFF = keep a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b8c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8c00_self {
    unsigned char _pad_0[0x8];
    unsigned short fieldValue;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b8c00_self) == 0x10, "Struct_1410b8c00_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410b8c00(Struct_1410b8c00_self* self /* src: GUESS (medium) */, unsigned int defaultValue /* src: GUESS (low) */) {
    try {
        unsigned int fieldValue = self->fieldValue;  // src: GUESS (low)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        // 0xFFFF in the 16-bit field means no override.
        if ((unsigned short)fieldValue != 0xFFFF)
            defaultValue = fieldValue;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, self, defaultValue);
    } catch (...) {
        throw;
    }
}
