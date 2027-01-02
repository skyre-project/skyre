// name: hkpConvexListShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d6a0: finishes a hkpConvexListShape read from a file: vtable and shape type, and the vtable of its hkpShapeContainer part.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419ea250[];  // vtable of hkpConvexListShape
extern "C" char DAT_1419ea2e8[];  // vtable of hkpConvexListShape, its hkpShapeContainer part

namespace {
const unsigned int kConvexListShapeType = 0x17;  // src: GUESS (high) (the type every hkpConvexListShape has)
// src: SHAPE (where hkpConvexListShape keeps its hkpShapeContainer part)
struct Struct_140b3d6a0_shape {
    unsigned char _pad_0[0x28];
    const void* containerVtbl;  // 28
};
static_assert(sizeof(Struct_140b3d6a0_shape) == 0x30, "Struct_140b3d6a0_shape layout");
}

extern "C" void sub_140b3d6a0(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kConvexListShapeType, hkpConvexListShape_vftable);
    ((Struct_140b3d6a0_shape*)shape)->containerVtbl = hkpConvexListShape_vftable_28;
}
