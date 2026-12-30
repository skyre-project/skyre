// name: UIMenuDispatchWithOverrideIndex  // src: GUESS (confidence: low) (reads TLS object, uses 16-bit self+8 as index override, calls vtable slot 2 on obj)
// sub_1410bb100: TLS-object virtual dispatch with 16-bit index override (0xFFFF = keep a2)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bb100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bb100_self {
    unsigned char _pad_0[0x8];
    unsigned short overrideIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410bb100_self) == 0x10, "Struct_1410bb100_self layout");
}

namespace {
// Struct_1410bb100_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bb100_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410bb100_tls) == 0x60, "Struct_1410bb100_tls layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410bb100(Struct_1410bb100_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    try {
        unsigned short overrideIndex = self->overrideIndex;  // src: GUESS (medium)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* obj = tls->heap;  // src: GUESS (medium)
        // 0xFFFF means "no override", so the caller's index is kept
        if (overrideIndex != 0xFFFF)
            index = overrideIndex;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, self, index);
    } catch (...) {
        throw;
    }
}
