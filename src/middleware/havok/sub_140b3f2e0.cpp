// name: hkpTriSampledHeightFieldBvTreeShape_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140b3f2e0: finishes a hkpTriSampledHeightFieldBvTreeShape read from a file: its vtables, and when finishing the
// bv tree shape type and the kind of bv tree (first the base class's, then its own).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_finish_object.h"
#include "types/hkpBvTreeShape.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e9cd8[];  // vtable of hkpBvTreeShape
extern "C" char DAT_1419eae98[];  // vtable of hkpTriSampledHeightFieldBvTreeShape

namespace {
const unsigned int kBvTreeShapeType = 8;  // src: GUESS (medium)
const unsigned char kUserBvTree = 2;  // src: GUESS (low) (what hkpBvTreeShape sets)
const unsigned char kHeightFieldBvTree = 1;  // src: GUESS (low) (what the height field tree sets)

// src: SHAPE (the hkpSingleShapeContainer that holds the collection of triangles)
struct Struct_140b3f2e0_shape {
    unsigned char _pad_0[0x28];
    const void* containerVtbl;  // 28
};
static_assert(sizeof(Struct_140b3f2e0_shape) == 0x30, "Struct_140b3f2e0_shape layout");

__forceinline void SetTreeKind(hkpBvTreeShape* shape, int finishing, unsigned char kind) {
    if (finishing) {
        shape->type = kBvTreeShapeType;
        shape->bvTreeType = kind;
    }
}
}

extern "C" void sub_140b3f2e0(hkpBvTreeShape* shape /* src: GUESS (high) */, int finishing /* src: HAVOK_SDK (hkFinishLoadedObjectFlag) */) {
    if (!shape)
        return;
    havok::FinishShapeBase(shape, finishing);
    havok::SetVtbl(shape, hkpBvTreeShape_vftable);
    SetTreeKind(shape, finishing, kUserBvTree);
    havok::SetVtbl(shape, hkpTriSampledHeightFieldBvTreeShape_vftable);
    ((Struct_140b3f2e0_shape*)shape)->containerVtbl = hkpSingleShapeContainer_vftable;
    SetTreeKind(shape, finishing, kHeightFieldBvTree);
}
