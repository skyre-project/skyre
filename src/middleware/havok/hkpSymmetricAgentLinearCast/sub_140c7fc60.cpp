// name: hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7fc60: hkBaseObject-style reset; frees/clears buffer, sets vtable, optional dealloc via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c7fc60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7fc60_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    void* entries;                        // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7fc60_a1) == 0x28, "Struct_140c7fc60_a1 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void* sub_140c7fc60(Struct_140c7fc60_a1* self, unsigned flags) throw(...) {
    int unk24 = self->capacityAndFlags;
    self->entryCount = 0;
    if (unk24 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, 0x10 * (unsigned int)(unk24 & 0x3fffffff));
    }
    self->entries = 0;
    self->capacityAndFlags = -0x7FFFFFFF - 1;
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x68);
    return self;
}
