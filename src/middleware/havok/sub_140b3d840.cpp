// name: hkpTransformShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d840: finishes a hkpTransformShape read from a file: vtable and shape type, and the vtable of the hkpSingleShapeContainer that holds the child shape.
#include "havok_finish_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419ea508[];  // vtable of hkpTransformShape

namespace {
const unsigned int kTransformShapeType = 0xF;  // src: GUESS (high) (the type every hkpTransformShape has)
// src: SHAPE (where hkpTransformShape keeps the hkpSingleShapeContainer that holds the child shape)
struct Struct_140b3d840_shape {
    unsigned char _pad_0[0x20];
    const void* containerVtbl;  // 20
};
static_assert(sizeof(Struct_140b3d840_shape) == 0x28, "Struct_140b3d840_shape layout");
}

extern "C" void sub_140b3d840(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kTransformShapeType, hkpTransformShape_vftable);
    ((Struct_140b3d840_shape*)shape)->containerVtbl = hkpSingleShapeContainer_vftable;
}
