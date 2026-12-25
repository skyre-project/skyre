// name: hkpBvShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d760: finishes a hkpBvShape read from a file: vtable and shape type, and the vtable of the hkpSingleShapeContainer that holds the child shape.
#include "havok_finish_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e6bf8[];  // vtable of hkpBvShape

namespace {
const unsigned int kBvShapeType = 0x1C;  // src: GUESS (high) (the type every hkpBvShape has)
// src: SHAPE (where hkpBvShape keeps the hkpSingleShapeContainer that holds the child shape)
struct Struct_140b3d760_shape {
    unsigned char _pad_0[0x28];
    const void* containerVtbl;  // 28
};
static_assert(sizeof(Struct_140b3d760_shape) == 0x30, "Struct_140b3d760_shape layout");
}

extern "C" void sub_140b3d760(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kBvShapeType, hkpBvShape_vftable);
    ((Struct_140b3d760_shape*)shape)->containerVtbl = hkpSingleShapeContainer_vftable;
}
