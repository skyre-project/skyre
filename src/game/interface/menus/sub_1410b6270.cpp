// name: MenuManager_DispatchToTLSHandler  // src: GUESS (confidence: low) (reads TLS slot, calls vtable+0x10 on handler with self and a u16 id or fallback)
// sub_1410b6270: TLS-resolved virtual dispatch on a1 with a2 (or a1->u16 at +8 if != 0xFFFF).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b6270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6270_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b6270_self) == 0x10, "Struct_1410b6270_self layout");
}

namespace {
// Struct_1410b6270_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6270_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b6270_tlsData) == 0x60, "Struct_1410b6270_tlsData layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410b6270(Struct_1410b6270_self* self /* src: GUESS (medium) */, unsigned int fallbackId /* src: GUESS (low) */) {
    unsigned int key = self->memSize;  // src: GUESS (medium) 16-bit field, 0xFFFF means unset
    try {
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* handler = tlsData->heap;  // src: GUESS (medium)
        unsigned int id = fallbackId;  // src: GUESS (low)
        if (key != 0xFFFF)
            id = key;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, self, id);
    } catch (...) {
        throw;
    }
}
