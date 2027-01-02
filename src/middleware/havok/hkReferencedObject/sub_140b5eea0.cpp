// name: hkpWorldOperationUtil::mergeIslands  // src: HAVOK_SDK (called from a matched function 0.906, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::mergeIslands(hkpWorld *,hkpEntity *,hkpEntity *))
// sub_140b5eea0 -- if +0xf8 set, queue a kind-0xd message {a,b}; else forward the two +0x130 members
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"

extern "C" void hkpWorld_queueOperation(void* self, void* msg);  // 140b5c280
extern "C" void hkpWorldOperationUtil_internalMergeTwoIslands(hkpWorld* self, void* x, void* y);  // 140b5eef0

extern "C" void sub_140b5eea0(hkpWorld* self, hkpRigidBody* a, hkpRigidBody* b) {
    struct {
        unsigned char kind;
        char* a;
        char* b;
    } m;
    void* x = a->simulationIsland;
    void* y = b->simulationIsland;
    if (self->criticalOperationsLockCount != 0) {
        m.kind = 0xD;
        m.a = (char*)a;
        m.b = (char*)b;
        hkpWorld_queueOperation(self, &m);
        return;
    }
    hkpWorldOperationUtil_internalMergeTwoIslands(self, x, y);
}
