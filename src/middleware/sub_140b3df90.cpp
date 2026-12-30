// name: hkArrayObject::`scalar deleting destructor'_140b3df90  // src: GUESS (confidence: low) (reset buffer fields of a1; free via vtable; optional flag-driven release (sub_141177a80 or TLS vtable +0x10))
// sub_140b3df90: reset buffer fields of a1; free via vtable; optional flag-driven release (sub_141177a80 or TLS vtable +0x10).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3df90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3df90_self {
    unsigned char _pad_0[0x70];
    void* entries;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (medium)
    int capacityBits;                          // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3df90_self) == 0x80, "Struct_140b3df90_self layout");
}

extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b3df90(Struct_140b3df90_self* a1, unsigned char flags /* src: GUESS (medium) */) {
    Struct_140b3df90_self* self = a1;
    int capacityBits = self->capacityBits;
    self->count = 0;
    if (capacityBits >= 0) {
        (*(void (**)(void*, void*, unsigned))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(
            hkContainerHeapAllocator_s_alloc, self->entries, ((unsigned)capacityBits & 0x3fffffffu) << 4);
    }
    self->entries = 0;
    self->capacityBits = 0x80000000u;
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x80);
        } else if (a1) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = tls->heap;
            (*(void (**)(void*, void*, unsigned))(*(char**)o + 0x10))(o, a1, 0x80);
            return a1;
        }
    }
    return a1;
}
