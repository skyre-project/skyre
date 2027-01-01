// name: bhkWorldObject::EnableCollision  // src: GUESS (confidence: high) (clears or sets the no-collision bit 0x4000 of the collision filter according to the bool)
// Updates bit 14 (0x4000) of the sub-object flags at +0x4C on *(this + 0x10) and forwards to sub_14066cea0.
#include "types/bhkRefObject.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpWorldObject.h"

extern "C" void bhkWorldObject_SetCollisionFilter(bhkRefObject* a, int v);  // 14066cea0

extern "C" void sub_141048340(bhkRefObject* self, bool clearBit) {
    hkpWorldObject* p = (hkpWorldObject*)self->referencedObject;
    hkpLinkedCollidable* sub = (hkpLinkedCollidable*)(p ? (char*)&p->collidable : nullptr);
    unsigned int flags = (p && sub) ? sub->broadPhaseHandle.collisionFilterInfo : 0;
    unsigned int v = clearBit ? (flags & ~0x4000u) : (flags | 0x4000u);
    bhkWorldObject_SetCollisionFilter(self, v);
}
