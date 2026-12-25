// name: hkpBvShape::~hkpBvShape  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpBvShape::~hkpBvShape(void))
// sub_140b36b80: hkpBvShape destructor body (vtable fixups, release +0x20 and conditional release +0x30)
#include <windows.h>
#include "types/hkpBvShape.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419e6bf8[];
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" void** sub_140b36b80(hkpBvShape* self) {
    *(void**)self = hkpBvShape_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->boundingVolumeShape);
    hkpShape* childShape = self->childShape.childShape;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    if (childShape)
        hkReferencedObject_RemoveReference((RefObj*)childShape);
    *(void**)&self->childShape = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
