// name: DispatchThreadLocalCall  // src: GUESS (confidence: low) (resolves per-thread dispatcher via TLS, calls vtable slot 2 with self and id from a1+8)
// sub_1410617d0: TLS-resolved vtable dispatch keyed by word at a1+8 (0xFFFF = use a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410617d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410617d0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410617d0_self) == 0x10, "Struct_1410617d0_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_1410617d0(Struct_1410617d0_self* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (low) */) {
    try {
        unsigned int key = self->memSizeAndFlags;  // src: GUESS (medium)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        // 0xFFFF in the key word means "no override": keep the caller's id.
        if ((unsigned short)key != 0xffff)
            id = key;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, self, id);
    } catch (...) {
        throw;
    }
}
