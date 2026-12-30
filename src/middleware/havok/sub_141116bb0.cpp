// name: hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator  // src: HAVOK_SDK (similar code, object vote 0.829; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator(hkpShapeContainer const *))
// hkpMoppCachedShapeMediator ctor: init fields, cache shape, store shape->vfunc[1]() result at +0x28; returns this
#include "types/hkpMoppCachedShapeMediator.h"
#include "types/hkpShapeContainer.h"
#include "global_names.h"

extern "C" char DAT_141a98398[];
extern "C" void* sub_141116bb0(hkpMoppCachedShapeMediator* self, hkpShapeContainer* shape) {
    hkpMoppCachedShapeMediator* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    (*(void**)p) = hkpMoppCachedShapeMediator_vftable;
    p->childBoundsCapacity = 0x80000000;
    p->childBounds = 0;
    p->unk18 = 0;
    p->shapeContainer = shape;
    p->unk28 = (*(const hkpShapeContainer_vtbl**)shape)->getNumChildShapes(shape);
    return self;
}
