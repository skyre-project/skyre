// name: hkpShapePhantom::hkpShapePhantom  // src: HAVOK_SDK (called from a matched function 0.819, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpShapePhantom::hkpShapePhantom(hkpShape const *,hkTransform const &))
// sub_140b65d80 -- hkpShapePhantom-style constructor: base constructor sub_140b5db20(this, p2, 2), default fields, the
// virtual-base offset byte (+0x40), vtable, then build the embedded shape holder at +0xf0 from `shape` through
// sub_140aa4730/sub_140c02360 and publish it at +0x30.
#include "types/hkpShape.h"
#include "types/hkpWorldObject.h"
#include "types/hkpShapePhantom.h"
extern "C" char vtbl_1419f45e8[];
extern "C" void hkpWorldObject_ctor_5db20(hkpWorldObject*, void*, int);  // 140b5db20
extern "C" void hkQuaternion_set(void*, void*);  // 140aa4730
extern "C" void hkMotionState_initMotionState_02360(void*, void*, void*);  // 140c02360
extern "C" hkpShapePhantom* sub_140b65d80(hkpShapePhantom* self, hkpShape* shape /* src: GUESS (high) */, const clib::hkTransformf* transform) {
    char tmp[16];
    hkpWorldObject_ctor_5db20(self, shape, 2);
    self->overlapListeners.capacityAndFlags = 0x80000000;
    self->overlapListeners.data = 0;
    self->overlapListeners.size = 0;
    self->phantomListeners.data = 0;
    self->phantomListeners.size = 0;
    self->phantomListeners.capacityAndFlags = 0x80000000;
    self->collidable.ownerOffset = (char)(long long)self - (char)(long long)&self->collidable;
    *(void**)self = vtbl_1419f45e8;
    hkQuaternion_set(tmp, (void*)transform);
    hkMotionState_initMotionState_02360(&self->motionState, (void*)&transform->translation, tmp);
    self->collidable.motion = &self->motionState;
    return self;
}
