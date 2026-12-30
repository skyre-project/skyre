// name: hkpConvexListShape::hkpConvexListShape  // src: HAVOK_SDK (similar code, object vote 0.796, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConvexListShape::hkpConvexListShape(hkpConvexShape const * const *,int))
// sub_140b450e0: hkpConvexListShape constructor (sets vtables, fields, calls base ctor and init helper, returns this)
#include "types/hkpConvexListShape.h"
#include "global_names.h"

namespace {
// Struct_140b450e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b450e0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* hkpConvexListShapeVtbl;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b450e0_p) == 0x30, "Struct_140b450e0_p layout");
}
extern "C" char DAT_1419ea250[];
extern "C" char DAT_1419ea2e8[];
extern "C" void hkpConvexListShape_setShapesAndRadius(void* self, char**, int);  // 140b45aa0
extern "C" void hkpConvexListShape_setUseCachedAabb(void* self, bool flag);  // 140b45210

extern "C" void* sub_140b450e0(hkpConvexListShape* self, char** shapeArray, int numShapes) {
    hkpConvexListShape* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    (*(void**)p) = hkpConvexListShape_vftable;
    *(void**)&p->userData = 0;
    *(unsigned int*)&p->radius = 0;
    ((Struct_140b450e0_p*)p)->hkpConvexListShapeVtbl = hkpConvexListShape_vftable_28;
    p->type = 0x17;
    p->childShapes.data = 0;
    p->childShapes.size = 0;
    p->childShapes.capacityAndFlags = 0x80000000u;
    *(unsigned int*)&p->minDistanceToUseConvexHullForGetClosestPoints = 0x3f800000u;
    hkpConvexListShape_setShapesAndRadius(self, shapeArray, numShapes);
    hkpConvexListShape_setUseCachedAabb(self, true);
    return self;
}
