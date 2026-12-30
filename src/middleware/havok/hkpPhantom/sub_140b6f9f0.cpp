// name: hkpPhantom::updateBroadPhase  // src: HAVOK_SDK (called from a matched function 0.785, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::updateBroadPhase(hkAabb const &))
// sub_140b6f9f0 -- Havok world: run one batch step on the owner world (this->+0x10). If the world
// is mid-step (+0xf8/+0xfc counters) queue a deferred command {type 0x12, this, arg}. Otherwise
// enter, gather two scrap arrays through the broadphase (+0x88 vslot 0xb), apply the pair
// changes (sub_140c03d90 / sub_140c042b0 / sub_140c04200 / sub_140b6fe70), finish with
// sub_140b6fdb0, notify the listener (+0x90 vslot 5) and leave, flushing pending work
// (sub_140b5c3e0 / sub_140b5c400) when the nesting count returns to zero.
#include "types/hkAabb.h"
#include "types/hkpWorld.h"
#include "types/hkpTreeWorldManager.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorldObject.h"
#include "havok_scrap_local_array.h"

namespace {
// Struct_140b6f9f0_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b6f9f0_x {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b6f9f0_x) == 0x18, "Struct_140b6f9f0_x layout");
}
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" void sub_140c1efb0(void* bp);  // lock [bp+0x28] (critical section)
extern "C" void sub_140c1efd0(void* bp);  // unlock [bp+0x28]
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(void*, void*);  // 140c03d90
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(void*, void*, int);  // 140c042b0
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void*, void*, int, void*);  // 140c04200
extern "C" void sub_140b6fe70(void*);
extern "C" void hkpWorldObject_UpdateBroadPhaseAabb(hkpWorldObject*, void*);  // 140b6fdb0
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
extern "C" void sub_140b6f9f0(hkpWorldObject* self, hkAabb* arg) {
    hkpWorld* w = self->world;
    if (!w) return;
    if (w->criticalOperationsLockCountForPhantoms + w->criticalOperationsLockCount != 0) {
        struct {
            char type;
            void* a;
            void* b;
        } m;
        m.type = 0x12;
        m.a = self;
        m.b = arg;
        hkpWorld_queueOperation(w, &m);
        return;
    }
    w->criticalOperationsLockCount += 1;
    LocalArr16 A(self->world->broadPhaseUpdateSize);
    LocalArr16 B(self->world->broadPhaseUpdateSize);
    char* cptr = (char*)&self->collidable.broadPhaseHandle.id;
    hkpBroadPhase* bp = (hkpBroadPhase*)*(char**)&self->world->broadPhase;
    if (bp->criticalSection) sub_140c1efb0(bp);  // retail 0x140b6fb46: rcx = bp
    bp = (hkpBroadPhase*)*(char**)&self->world->broadPhase;
    bp->updateAabbs(&cptr, arg, 1, &A, &B);
    if (A.size != 0 || B.size != 0) {
        hkpTypedBroadPhaseDispatcher_removeDuplicates(&A, &B);
        hkpTypedBroadPhaseDispatcher_removePairs(self->world->broadPhaseDispatcher, B.data, B.size);
        hkpCollisionFilter* x = (hkpCollisionFilter*)*(char**)&self->world->collisionFilter;
        hkpTypedBroadPhaseDispatcher_addPairs(self->world->broadPhaseDispatcher, A.data, A.size, x ? (char*)((Struct_140b6f9f0_x*)x)->collidableFilter : 0);
        sub_140b6fe70(self);
    }
    bp = (hkpBroadPhase*)*(char**)&self->world->broadPhase;
    if (bp->criticalSection) sub_140c1efd0(bp);  // retail 0x140b6fbf2: rcx = bp
    hkpWorldObject_UpdateBroadPhaseAabb(self, arg);
    hkpTreeWorldManager* l = (hkpTreeWorldManager*)*(char**)&self->world->kdTreeManager;
    if (l) (*(void (**)(void*, int))(*(char**)l + 0x28))(l, 0);
    w = self->world;
    w->criticalOperationsLockCount -= 1;
    if (w->criticalOperationsLockCount == 0 && (char)w->blockExecutingPendingOperations == 0) {
        if (w->pendingOperationsCount != 0) hkpWorld_executePendingOperations(w);
        if (w->pendingOperationQueueCount == 1 && w->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(w);
    }
}
