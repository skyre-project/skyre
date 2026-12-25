// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7fc60: hkBaseObject-style reset; frees/clears buffer, sets vtable, optional dealloc via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7fc60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7fc60_a1 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0xE];
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140c7fc60_a1) == 0x28, "Struct_140c7fc60_a1 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c7fc60(Struct_140c7fc60_a1* self, char flags) {
    int unk24 = self->unk24;
    self->unk20 = 0;
    if (unk24 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk18, 0x10 * (unsigned int)(unk24 & 0x3fffffff));
    }
    self->unk18 = 0;
    self->unk24 = -0x7FFFFFFF - 1;
    self->unk00 = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x68);
        return self;
    }
    unsigned short unk08 = self->unk08;
    unsigned int blockSize;
    if (unk08 == 0xFFFF)
        blockSize = 0x68;
    else
        blockSize = unk08;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Value->heap->blockFree((char*)self, blockSize);
    return self;
}
