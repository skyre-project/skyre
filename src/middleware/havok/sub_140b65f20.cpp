// name: hkpShapePhantom::setShape  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpWorldObject; Havok's name for it; CommonLib: SetShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b65f20: rebind a ref-counted handle onto obj (a1), releasing the previous owner and running teardown on last ref.
#include "types/hkpShape.h"
#include "types/hkpWorld.h"
#include "types/hkpShapePhantom.h"
#include "types/hkReferencedObject.h"
struct RefObj;

namespace {
struct Guard20 {
    unsigned char tag;
    void* self;
    void* arg;
};
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorld_queueOperation(char* a, void* b);  // 140b5c280
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" long long hkpWorldOperationUtil_addPhantomBP(hkpWorld* self, long long* phantom);  // 140b5e430
extern "C" void* hkpWorldOperationUtil_removePhantomBP(hkpWorld* self, char* a2);  // 140b5e5d0
extern "C" void hkpWorldCallbackUtil_firePhantomShapeSet(hkpWorld* a, char* b);  // 140b6a840
extern "C" void hkpPhantom_firePhantomShapeSet(char* a);  // 140b6f940

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b65f20(hkpShapePhantom* self, hkReferencedObject* referencedObject) {
    hkpWorld* world = self->world;
    if (world) {
        if (world->criticalOperationsLockCount) {
            Guard20 g;
            g.tag = 5;
            g.self = self;
            g.arg = referencedObject;
            hkpWorld_queueOperation((char*)world, (char*)&g);
            return 0;
        }
        ++world->criticalOperationsLockCount;
        hkpWorldOperationUtil_removePhantomBP(self->world, (char*)self);
    }
    referencedObject->AddReference();
    hkpShape* lockedWorld = self->collidable.shape;
    if (lockedWorld)
        hkReferencedObject_RemoveReference((RefObj*)lockedWorld);
    hkpWorld* curWorld = self->world;
    *(char**)&self->collidable.shape = (char*)referencedObject;
    if (curWorld)
        hkpWorldCallbackUtil_firePhantomShapeSet(curWorld, (char*)self);
    hkpPhantom_firePhantomShapeSet((char*)self);
    hkpWorld* addWorld = self->world;
    if (addWorld) {
        hkpWorldOperationUtil_addPhantomBP(addWorld, (long long*)self);
        hkpWorld* reloadedWorld = self->world;
        if ((reloadedWorld->criticalOperationsLockCount)-- == 1 && !(unsigned char)reloadedWorld->blockExecutingPendingOperations) {
            if (reloadedWorld->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)reloadedWorld);
            if (reloadedWorld->pendingOperationQueueCount == 1) {
                if (reloadedWorld->pendingBodyOperationsCount)
                    hkpWorld_executePendingBodyOperations((char*)reloadedWorld);
            }
        }
    }
    return 1;
}
