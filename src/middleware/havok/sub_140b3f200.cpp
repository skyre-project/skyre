// name: hkpPlaneShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3f200: finishes a hkpPlaneShape read from a file: vtable and shape type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419e70f8[];  // vtable of hkpPlaneShape

namespace {
const unsigned int kPlaneShapeType = 0x1D;  // src: GUESS (high) (the type every hkpPlaneShape has)
}

extern "C" void sub_140b3f200(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kPlaneShapeType, hkpPlaneShape_vftable);
}
