// name: hkpMultiSphereShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d700: finishes a hkpMultiSphereShape read from a file: vtable and shape type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419ea358[];  // vtable of hkpMultiSphereShape

namespace {
const unsigned int kMultiSphereShapeType = 0x16;  // src: GUESS (high) (the type every hkpMultiSphereShape has)
}

extern "C" void sub_140b3d700(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kMultiSphereShapeType, hkpMultiSphereShape_vftable);
}
