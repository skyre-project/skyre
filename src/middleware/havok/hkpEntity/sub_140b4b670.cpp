// name: hkpEntity::setCachedShapeData  // src: HAVOK_SDK (between matched neighbours of the same object 0.713, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpEntity::setCachedShapeData(hkpWorld const *,hkpShape const *))
// sub_140b4b670 -- refresh the pair-filter slot: look up a per-type flag word for p3 via p2's table; depending on the flags pick
// p3->vtbl[4]() as the owner; unless it is the (state 4/5, flag) combination, store the owner's vtbl[1]() id into slot +0x50,
// reset +0x50/+0x60, and call sub_140b4b750 when the state byte +0x160 is 5.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkpShape.h"
#include "types/hkpWorld.h"

extern "C" void hkpCollidable_BoundingVolumeData_deallocate(void*);  // 140b3b540
extern "C" void hkpCollidable_BoundingVolumeData_allocate(void*, unsigned);  // 140b3b5d0
extern "C" void hkpEntity_updateCachedAabb(hkpWorldObject*);  // 140b4b750
extern "C" void sub_140b4b670(hkpEntity* self, hkpWorld* p2, hkpShape* p3) {
    if (self->collidable.boundingVolumeData.childShapeAabbs != nullptr) hkpCollidable_BoundingVolumeData_deallocate(&self->collidable.boundingVolumeData.min);
    if (p2 != nullptr && p3 != 0) {
        bool b = false;
        unsigned u = ((unsigned*)&p2->collisionDispatcher->hasAlternateType[0])[(long long)(int)p3->type];
        char* o;
        if ((char)u < 0) {
            o = (char*)p3->getContainer();
        } else {
            if (((u >> 8) & 1) == 0) return;
            o = (char*)p3->getContainer();
            b = true;
        }
        if ((unsigned char)(self->motion.type - 4) > 1 || !b) {
            unsigned v = ((hkpShapeContainer*)o)->getNumChildShapes();
            hkpCollidable_BoundingVolumeData_allocate(&self->collidable.boundingVolumeData.min, v);
            *(int*)&self->collidable.boundingVolumeData.min = 1;
            *(int*)&self->collidable.boundingVolumeData.max = 0;
            if (self->motion.type == 5) hkpEntity_updateCachedAabb(self);
        }
    }
}
