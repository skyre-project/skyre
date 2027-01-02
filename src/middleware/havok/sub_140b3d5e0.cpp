// name: hkpSphereShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d5e0: finishes a hkpSphereShape read from a file: vtable and shape type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419e7178[];  // vtable of hkpSphereShape

namespace {
const unsigned int kSphereShapeType = 0x1;  // src: GUESS (high) (the type every hkpSphereShape has)
}

extern "C" void sub_140b3d5e0(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kSphereShapeType, hkpSphereShape_vftable);
}
