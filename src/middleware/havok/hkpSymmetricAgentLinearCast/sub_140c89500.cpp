// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a 0x30-byte object header (vtable, buffer ptr, flags), optionally frees the buffer and forwards to a TLS-held allocator/dispatcher.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c89500_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c89500_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int entryCount;                 // 20  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89500_a1) == 0x28, "Struct_140c89500_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c89500(Struct_140c89500_a1* self, unsigned int flags) {
    unsigned int r8 = self->capacityAndFlags;
    self->entryCount = 0;
    if ((int)r8 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, 2 * (r8 & 0x3fffffffu));
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000u;
    self->vtbl = vtbl_141820b98;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x30);
        return self;
    }
    unsigned short unk08 = self->memSize;
    unsigned int blockSize;
    if (unk08 == 0xFFFF)
        blockSize = 0x30;
    else
        blockSize = unk08;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    value->heap->blockFree(self, blockSize);
    return self;
}
