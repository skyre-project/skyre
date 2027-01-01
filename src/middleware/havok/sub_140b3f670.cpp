// name: hkpTriSampledHeightFieldBvTreeShape::~hkpTriSampledHeightFieldBvTreeShape  // src: EXE (RTTI: slot 0 of hkpTriSampledHeightFieldBvTreeShape's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3f670(hkpTriSampledHeightFieldBvTreeShape* shape /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpTriSampledHeightFieldBvTreeShape* self = shape;
    *(void**)&self->childContainer = hkpSingleShapeContainer_vftable;
    RefObj* child = (RefObj*)self->childContainer.childShape;
    if (child)
        hkReferencedObject_RemoveReference(child);
    *(void**)&self->childContainer = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(shape, flags, 0x50);
    return shape;
}
