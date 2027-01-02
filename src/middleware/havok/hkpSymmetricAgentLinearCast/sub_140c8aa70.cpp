// name: hkpSymmetricAgentLinearCast<hkpTransformAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpTransformAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8aa70(PolymorphicObject* a1, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    PolymorphicObject* self = a1;
    (*(void **)self) = hkBaseObject_vftable;
    havok::FinishDelete(a1, deleteFlags, 0x20);
    return a1;
}
