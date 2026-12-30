// name: hkpWorld::addAction  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared hkpAction * hkpWorld::addAction(hkpAction *))
// sub_140b55c00 -- attach obj to this manager: (reentrancy -> queue an event), add-ref, collect the
// obj's owner list via vfn[4] into a small stack array, register obj in each owner's +0x2a0 array,
// reconcile owners' group (+0x130), then drop the busy count and run deferred work.
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b55c00_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b55c00_p {
    unsigned char _pad_0[0x130];
    void* simulationIsland;  // 130  src: GUESS (low) (field of hkpRigidBody)
};
}

namespace {
// Struct_140b55c00_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b55c00_e {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
    unsigned char _pad_138[0x168];
    long long unk2A0;                   // 2A0
    unsigned short unk2A8;              // 2A8
    unsigned short unk2AA;              // 2AA
    unsigned char _pad_2AC[0x4];
};
static_assert(sizeof(Struct_140b55c00_e) == 0x2B0, "Struct_140b55c00_e layout");
}
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" void hkSmallArrayUtil_reserveMore(void*, int);  // 140c02080
extern "C" void hkpSimulationIsland_addAction(void*, void*);  // 140b7bda0
extern "C" void hkpWorldOperationUtil_mergeIslands(hkpWorld*, void*, void*);  // 140b5eea0
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
extern "C" void hkpWorldCallbackUtil_fireActionAdded(void*, void*);  // 140b69d40
extern "C" char* DAT_1420bce08;
namespace {
struct Ev {
    char k;
    void* p;
};
struct SmallArr {
    char** p;
    int size;
    unsigned cap;
    char* buf[4];
};
}
extern "C" long long* sub_140b55c00(hkpWorld* self, long long* o) {
    if (self->criticalOperationsLockCount != 0) {
        Ev ev;
        ev.k = 0xb;
        ev.p = o;
        hkpWorld_queueOperation(self, &ev);
        return 0;
    }
    hkReferencedObject_AddReference(o);
    self->criticalOperationsLockCount = self->criticalOperationsLockCount + 1;
    SmallArr arr;
    arr.p = arr.buf;
    arr.size = 0;
    arr.cap = 0x80000004u;
    (*(void (**)(void*, void*))(*o + 0x20))(o, &arr);
    hkpRigidBody* first = 0;
    o[2] = (long long)self;
    int i = 0;
    if (0 < arr.size) {
        long long off = 0;
        do {
            hkpRigidBody* e = (hkpRigidBody*)*(char**)(off + (long long)arr.p);
            if (e->actions.size == (e->actions.capacityAndFlags & 0x3fff)) hkSmallArrayUtil_reserveMore(&*(long long*)&e->actions.data, 8);
            ((long long**)e->actions.data)[(unsigned long long)e->actions.size] = o;
            e->actions.size = (short)e->actions.size + 1;
            e = (hkpRigidBody*)*(char**)(off + (long long)arr.p);
            hkpSimulationIsland* g = e->simulationIsland;
            if (*(short*)&g->storageIndex != -1) {
                if (first == 0) {
                    hkpSimulationIsland_addAction(g, o);
                    first = e;
                } else if ((char*)first->simulationIsland != (char*)g) {
                    hkpWorldOperationUtil_mergeIslands(self, first, e);
                }
            }
            i = i + 1;
            off = off + 8;
        } while (i < arr.size);
        if (first != 0) goto done;
    }
    hkpSimulationIsland_addAction(((Struct_140b55c00_p*)arr.p[0])->simulationIsland, o);
done: {
    int* c = &self->criticalOperationsLockCount;
    *c = *c - 1;
    if (*c == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
}
    hkpWorldCallbackUtil_fireActionAdded(self, o);
    arr.size = 0;
    if ((int)arr.cap >= 0)
        (*(void (**)(void*, void*, unsigned))(hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, arr.p, (arr.cap & 0x3fffffffu) << 3);
    return o;
}
