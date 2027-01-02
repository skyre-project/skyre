// name: hkpTriangleShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3d640: finishes a hkpTriangleShape read from a file: vtable and shape type.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "global_names.h"

extern "C" char DAT_1419ea130[];  // vtable of hkpTriangleShape

namespace {
const unsigned int kTriangleShapeType = 0x3;  // src: GUESS (high) (the type every hkpTriangleShape has)
}

extern "C" void sub_140b3d640(hkpShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShape(shape, finishing, kTriangleShapeType, hkpTriangleShape_vftable);
}
