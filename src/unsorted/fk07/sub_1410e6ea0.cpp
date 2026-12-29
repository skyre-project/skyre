// name: hkpCompressedMeshShape::~hkpCompressedMeshShape`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpShapeContainer())
// sub_1410e6ea0: adjustor thunk (-0x20) to sub_1410e6eb0
#include "types/hkpCompressedMeshShape.h"
#include "skd_derived.h"

extern "C" void* hkpCompressedMeshShape_dtor(hkpCompressedMeshShape* a1, unsigned int flags, __int64 aw3);  // 1410e6eb0

extern "C" void* sub_1410e6ea0(hkpShapeContainer* shapeHolder /* src: GUESS (medium) */, unsigned int flags, __int64 destructOpts /* src: GUESS (medium) */) {
    return hkpCompressedMeshShape_dtor(SKD_DERIVED(hkpCompressedMeshShape, shapeHolder), flags, destructOpts);
}
