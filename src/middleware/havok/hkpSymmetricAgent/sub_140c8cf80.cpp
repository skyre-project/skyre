// name: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpConvexListAgent>, by order between named slots)
// sub_140c8cf80: hkBaseObject init; sets vtable, then conditional free/TLS-dispatch on flags in a2
#include "types/hkMemoryRouter.h"
#include "polymorphic_object.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c8cf80(PolymorphicObject* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    (*(char **)self) = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0xa0);
    return (long long)self;
}
