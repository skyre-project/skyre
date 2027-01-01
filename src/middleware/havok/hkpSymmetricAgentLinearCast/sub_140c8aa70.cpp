// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpTransformAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c8aa70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8aa70_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8aa70_self) == 0x10, "Struct_140c8aa70_self layout");
}

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8aa70(Struct_140c8aa70_self* a1, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    Struct_140c8aa70_self* self = a1;
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(a1, deleteFlags, 0x20);
    return a1;
}
