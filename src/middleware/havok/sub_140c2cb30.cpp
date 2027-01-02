// name: hkpFastMeshShape_finishLoadedObject  // src: EXE (hkTypeInfo record 1432714a0 "hkpFastMeshShape": finish function)
#include "types/hkpMeshShape.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpFastMeshShape.h"
#include "global_names.h"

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
        (*(void **)&static_cast<hkpShapeContainer&>(*(fastMeshShape))) = hkpFastMeshShape_vftable_20;
        if (flag)
            fastMeshShape->type = 0x18;
    }
    return result;
}
