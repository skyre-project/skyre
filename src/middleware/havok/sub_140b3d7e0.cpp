// name: hkpMultiRayShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d7e0: finishes a hkpMultiRayShape read from a file: vtable and shape type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419ea430[];  // vtable of hkpMultiRayShape

namespace {
const unsigned int kMultiRayShapeType = 0x19;  // src: GUESS (high) (the type every hkpMultiRayShape has)
}

extern "C" void sub_140b3d7e0(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kMultiRayShapeType, hkpMultiRayShape_vftable);
}
