// name: hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8fb90: hkBaseObject-style reset; frees/releases the buffer and conditionally hands the object to the TLS manager.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8fb90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8fb90_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int entryCount;                 // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8fb90_a1) == 0x28, "Struct_140c8fb90_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void* sub_140c8fb90(Struct_140c8fb90_a1* self, char flags) {
    int unk24 = self->capacityAndFlags;
    self->entryCount = 0;
    if (unk24 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, (unk24 & 0x3fffffff) << 4);
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000u;
    self->vtbl = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x68);
        return self;
    }
    unsigned short unk08 = self->memSize;
    unsigned int blockSize = (unk08 == 0xFFFF) ? 0x68u : (unsigned int)unk08;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}
