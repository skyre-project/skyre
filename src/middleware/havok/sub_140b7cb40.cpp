// name: hkpBroadPhaseBorder::collidableAddedCallback  // src: HAVOK_SDK (slot of the vtable at +24 of hkpBroadPhaseBorder; the class has there hkpBroadPhaseBorder::collidableAddedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7cb40: conditional dispatch on a2->v2 descriptor; append to array at a1+0x50 or forward via vtable.
#include "types/hkpCollidable.h"
#include "types/hkpCollidableAddedEvent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b7cb40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7cb40_a1 {
    unsigned char _pad_0[0x50];
    unsigned char pendingBodies[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int pendingCount;                          // 58  src: GUESS (medium)
    int capacityAndFlags;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7cb40_a1) == 0x60, "Struct_140b7cb40_a1 layout");
}
extern "C" char DAT_1420bce08[];
struct ArrData {
    void** data;
    int count;
};
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b7cb40(Struct_140b7cb40_a1* self, hkpCollidableAddedEvent* event /* src: LE_MAP */) {
    hkpCollidable* collidable = event->collidable;
    if ((char)collidable->broadPhaseHandle.type == 1) {
        char* owner = (char*)collidable + (signed char)(char)collidable->ownerOffset;
        if (owner) {
            if (((char*)self)[0x4c]) {
                ArrData* d = (ArrData*)&self->pendingBodies;
                if (self->pendingCount == (self->capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
                d->data[d->count++] = owner;
                hkReferencedObject_AddReference(owner);
            } else {
                char* obj = (char*)self - 0x18;
                (*(void (**)(void*, char*))(*(char**)obj + 0x18))(obj, owner);
            }
        }
    }
}
