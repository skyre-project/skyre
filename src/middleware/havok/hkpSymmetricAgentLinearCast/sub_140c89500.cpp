// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a 0x30-byte object header (vtable, buffer ptr, flags), optionally frees the buffer and forwards to a TLS-held allocator/dispatcher.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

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

extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

extern "C" void* sub_140c89500(Struct_140c89500_a1* self, unsigned flags) throw(...) {
    unsigned int r8 = self->capacityAndFlags;
    self->entryCount = 0;
    if ((int)r8 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, 2 * (r8 & 0x3fffffffu));
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000u;
    self->vtbl = vtbl_141820b98;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
