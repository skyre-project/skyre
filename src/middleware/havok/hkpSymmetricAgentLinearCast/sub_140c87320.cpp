// name: hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>, by order between named slots)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c87320(PolymorphicObject* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    (*(void **)self) = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
