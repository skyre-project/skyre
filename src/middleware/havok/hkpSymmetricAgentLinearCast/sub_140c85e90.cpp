// name: hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>, by order between named slots)
// hkBaseObject scalar-deleting helper: reset vptr, free via TLS memory manager (or sub_141177a80) when flag bit0 set.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" void* sub_140c85e90(PolymorphicObject* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    (*(void **)self) = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x38);
    return self;
}
