// name: hkpBroadPhaseBorder::collidableAddedCallback  // src: HAVOK_SDK (slot of the vtable at +24 of hkpBroadPhaseBorder; the class has there hkpBroadPhaseBorder::collidableAddedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7cb40: conditional dispatch on a2->v2 descriptor; append to array at a1+0x50 or forward via vtable.
#include "types/hkpCollidable.h"
#include "types/hkpCollidableAddedEvent.h"
#include "global_names.h"  // global names
#include "types/hkpBroadPhaseBorder.h"
#include "second_base.h"

extern "C" char DAT_1420bce08[];
struct ArrData {
    void** data;
    int count;
};
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b7cb40(void* basePart, hkpCollidableAddedEvent* event /* src: LE_MAP */) {
    const WholeObject<hkpBroadPhaseBorder, 0x18> self(basePart);  // called through the hkpPhantomOverlapListener part at 18
    hkpCollidable* collidable = event->collidable;
    if ((char)collidable->broadPhaseHandle.type == 1) {
        char* owner = (char*)collidable + (signed char)(char)collidable->ownerOffset;
        if (owner) {
            if (self->postponeAndSortCallbacks) {
                ArrData* d = (ArrData*)&self->entitiesExitingBroadPhase;
                if (self->entitiesExitingBroadPhase.size == (self->entitiesExitingBroadPhase.capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
                d->data[d->count++] = owner;
                hkReferencedObject_AddReference(owner);
            } else {
                (*(void (**)(void*, char*))(*(char**)self + 0x18))(self, owner);
            }
        }
    }
}
