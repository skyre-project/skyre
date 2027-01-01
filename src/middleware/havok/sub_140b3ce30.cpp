// name: hkpCollisionFilter::~hkpCollisionFilter  // src: COMMONLIB (vtable slot 0x0: ~hkpCollisionFilter() override)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCollisionFilter.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140b3ce30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3ce30_self {
    unsigned char _pad_0[0x10];
    void* hkpCollidableCollidableFilterVtbl;                        // 10  src: GUESS (medium)
    void* hkpShapeCollectionFilterVtbl;                        // 18  src: GUESS (medium)
    void* hkpRayShapeCollectionFilterVtbl;                        // 20  src: GUESS (medium)
    void* hkpRayCollidableFilterVtbl;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3ce30_self) == 0x30, "Struct_140b3ce30_self layout");
}

extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCollisionFilter* sub_140b3ce30(hkpCollisionFilter* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    ((Struct_140b3ce30_self*)self)->hkpRayCollidableFilterVtbl = hkpRayCollidableFilter_vftable;
    ((Struct_140b3ce30_self*)self)->hkpRayShapeCollectionFilterVtbl = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140b3ce30_self*)self)->hkpShapeCollectionFilterVtbl = hkpShapeCollectionFilter_vftable;
    ((Struct_140b3ce30_self*)self)->hkpCollidableCollidableFilterVtbl = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x48);
    return self;
}
