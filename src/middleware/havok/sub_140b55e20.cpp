// name: hkpWorld::removeAction  // src: HAVOK_SDK (called from a matched function 0.955; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::removeAction(hkpAction *))
// sub_140b55e20 -- if the world is mid-step (+0xf8 != 0) queue a deferred command {type 0xc, arg}
// via sub_140b5c280(world, &cmd); otherwise execute immediately with sub_140b55e60(world, arg).
#include "types/hkpAction.h"
#include "types/ahkpWorld.h"
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" void hkpWorld_removeActionImmediately(ahkpWorld*, void*);  // 140b55e60
extern "C" void sub_140b55e20(ahkpWorld* self, hkpAction* arg) {
    if (self->criticalOperationsLockCount != 0) {
        struct {
            char type;
            void* p;
        } cmd;
        cmd.type = 0xc;
        cmd.p = arg;
        hkpWorld_queueOperation(self, &cmd);
        return;
    }
    hkpWorld_removeActionImmediately(self, arg);
}
