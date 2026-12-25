// name: hkpCollisionCallbackUtil::performDetachments  // src: HAVOK_SDK (vtable slot 0x4 of hkpCollisionCallbackUtil, declared by hkpWorldExtension: void performDetachments(hkpWorld* world))
// Stops listening to the world.
#include "types/hkpCollisionCallbackUtil.h"

extern "C" void hkpWorld_removeWorldPostSimulationListener(hkpWorld* world, hkpWorldPostSimulationListener* listener);  // 140b591a0: hkpWorld::removeWorldPostSimulationListener
extern "C" void hkpWorld_RemoveContactListener(hkpWorld* world, hkpConstraintListener* listener);  // 140b58de0: hkpWorld::removeConstraintListener

extern "C" void sub_140b81f00(hkpCollisionCallbackUtil* self, hkpWorld* world) {
    hkpWorld_removeWorldPostSimulationListener(world, &self->endOfStepCallbackUtil);
    hkpWorld_RemoveContactListener(world, self);
}
