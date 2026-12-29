// name: bhkRefObject::UpdateCollisionFilterInfo  // src: GUESS (confidence: medium) (packs value<<16 with low16 of referenced object's +0x4c into a filter word, the Havok collisionFilte)
#include "types/hkpCollidable.h"
#include "types/hkpWorldObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/CrosshairPickData.h"
#include "types/bhkRefObject.h"
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkRefObject* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0

// sub_14040b170: cache value at +0x30, pack (value<<16)|lo16(src+0x4c) into target+0x2c, then tail-call sub_141047ba0.
extern "C" void sub_14040b170(CrosshairPickData* self /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    bhkRefObject* obj = (bhkRefObject*)self->pickCollider;  // owner object stored at +0x28 (src: GUESS (low))
    unsigned int srcBits = 0;  // low 16 bits taken from refObj+0x4c (src: GUESS (low))
    hkpWorldObject* refObj = (hkpWorldObject*)obj->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        char* probe = (char*)&refObj->collidable;  // src: GUESS (low)
        if (probe)
            srcBits = refObj->collidable.broadPhaseHandle.collisionFilterInfo;
    }
    self->collisionInfo = value;
    hkpCollidable* target = (hkpCollidable*)bhkWorldObject_GetCollidable(obj);  // src: GUESS (medium)
    if (target)
        target->broadPhaseHandle.collisionFilterInfo = ((unsigned int)value << 0x10) | (unsigned short)srcBits;
    bhkWorldObject_UpdateCFilter(obj);  // src: GUESS (low)
}
