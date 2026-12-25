// name: hkpAabbPhantom::hkpAabbPhantom  // src: HAVOK_SDK (similar code, object vote 0.789, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpAabbPhantom::hkpAabbPhantom(hkAabb const &,unsigned int))
// sub_140b4e380 -- hkpAabbPhantom-style ctor: base ctor, zero members, vtable, copy 32-byte AABB, set +0x4c
#include "types/hkpWorldObject.h"
#include "types/hkpAabbPhantom.h"
#include <xmmintrin.h>
extern "C" void hkpWorldObject_ctor_5db20(hkpWorldObject* self, long long, int b);  // 140b5db20
extern "C" char vtbl_1419ebce8[];

extern "C" hkpAabbPhantom* sub_140b4e380(hkpAabbPhantom* self, const float* aabb, int v) {
    hkpWorldObject_ctor_5db20(self, 0, 2);
    self->overlapListeners.capacityAndFlags = 0x80000000u;
    self->overlapListeners.data = 0;
    self->overlapListeners.size = 0;
    self->phantomListeners.data = 0;
    self->phantomListeners.size = 0;
    self->phantomListeners.capacityAndFlags = 0x80000000u;
    self->collidable.ownerOffset = (unsigned char)((unsigned char)(unsigned long long)self - (unsigned char)(unsigned long long)&self->collidable);
    *(void**)self = vtbl_1419ebce8;
    self->overlappingCollidables.data = 0;
    self->overlappingCollidables.size = 0;
    self->overlappingCollidables.capacityAndFlags = 0x80000000u;
    self->orderDirty = 0;
    ((__m128*)&self->aabb)[0] = ((const __m128*)aabb)[0];
    ((__m128*)&self->aabb)[1] = ((const __m128*)aabb)[1];
    self->collidable.broadPhaseHandle.collisionFilterInfo = v;
    return self;
}
