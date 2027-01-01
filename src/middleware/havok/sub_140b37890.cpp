// name: hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase  // src: EXE (RTTI: slot 0 of hkpConvexTransformShapeBase's vtable, the deleting destructor)
// sub_140b37890: hkpSingleShapeContainer scalar deleting dtor (resets vtables, TLS-allocator free or sized free)
#include "types/hkpShape.h"
#include "types/hkpConvexTransformShapeBase.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b37890(hkpConvexTransformShapeBase* shape /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpConvexTransformShapeBase* self = shape;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    hkpShape* member = self->childShape.childShape;
    if (member)
        hkReferencedObject_RemoveReference((RefObj*)member);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(shape, flags, 0x40);
    return shape;
}
