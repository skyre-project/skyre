// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>, by order between named slots)
// hkBaseObject scalar-deleting helper: reset vptr, free via TLS memory manager (or sub_141177a80) when flag bit0 set.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c85e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85e90_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c85e90_a1) == 0x10, "Struct_140c85e90_a1 layout");
}

extern "C" char DAT_141820b98[];

extern "C" void* sub_140c85e90(Struct_140c85e90_a1* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x38);
    return self;
}
