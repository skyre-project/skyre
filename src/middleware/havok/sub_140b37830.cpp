// name: hkpConvexTransformShapeBase::hkpConvexTransformShapeBase  // src: LE_MAP (??0hkpConvexTransformShapeBase@@QAE@W4hkpShapeType@@MPBVhkpConvexShape@@W4ReferencePolicy@hkpShapeContainer@@@Z, matched by the vtables it references: hkpConvexTransformShapeBase,hkpSingleShapeContainer)
#include "types/hkpConvexTransformShapeBase.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419e6ea0[];
extern "C" char DAT_1419e6bb8[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" hkpConvexTransformShapeBase* sub_140b37830(hkpConvexTransformShapeBase* self, int type, float radius, char* childShape, int reference) {
    *(void**)self = hkpConvexTransformShapeBase_vftable;
    self->radius = radius;
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    self->userData = 0;
    self->type = type;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    *(char**)&self->childShape.childShape = childShape;
    if (reference == 1)
        hkReferencedObject_AddReference(childShape);
    return self;
}
