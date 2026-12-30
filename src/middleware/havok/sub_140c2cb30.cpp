// name: hkpFastMeshShape_finishLoadedObject  // src: EXE (hkTypeInfo record 1432714a0 "hkpFastMeshShape": finish function)
#include "types/hkpMeshShape.h"
#include "types/hkpFastMeshShape.h"
#include "global_names.h"

namespace {
// Struct_140c2cb30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2cb30_a1 {
    unsigned char _pad_0[0x20];
    void* hkpFastMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2cb30_a1) == 0x28, "Struct_140c2cb30_a1 layout");
}
extern "C" void hkpMeshShape_ctor_567d0(hkpMeshShape* self, int);  // 140c567d0
extern "C" char DAT_141a10cf0[];
extern "C" char DAT_141a10d68[];

// hkpFastMeshShape ctor: base ctor, set vtables, optional size field = 0x18; returns second vtable.
extern "C" void** sub_140c2cb30(hkpFastMeshShape* fastMeshShape, int flag) {
    void** result;
    if (fastMeshShape) {
        hkpMeshShape_ctor_567d0(fastMeshShape, flag);
        *(void**)fastMeshShape = hkpFastMeshShape_vftable;
        result = (void**)hkpFastMeshShape_vftable_20;
        ((Struct_140c2cb30_a1*)fastMeshShape)->hkpFastMeshShapeVtbl = hkpFastMeshShape_vftable_20;
        if (flag)
            fastMeshShape->type = 0x18;
    }
    return result;
}
