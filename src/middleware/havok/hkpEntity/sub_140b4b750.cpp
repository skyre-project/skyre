// name: hkpEntity::updateCachedAabb  // src: HAVOK_SDK (between matched neighbours of the same object 0.923; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpEntity::updateCachedAabb(void))
// sub_140b4b750 -- if both link fields (+0x10, +0x20) are set, register `this` with the owner's list at (+0x10)->+0xc8.
#include "types/hkpWorldObject.h"
#include "types/hkpWorld.h"
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(void*, void*, int);  // 140b67210
extern "C" void sub_140b4b750(hkpWorldObject* self) {
    hkpWorldObject* tmp[4];
    if (self->world != nullptr && self->collidable.shape != nullptr) {
        tmp[0] = self;
        hkpEntityAabbUtil_entityBatchRecalcAabb(self->world->collisionInput, tmp, 1);
    }
}
