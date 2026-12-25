// name: hkpCollisionCallbackUtil::performAttachments  // src: HAVOK_SDK (vtable slot 0x3 of hkpCollisionCallbackUtil, declared by hkpWorldExtension: void performAttachments(hkpWorld* world))
// Starts to listen to the world: to its constraints, and to the end of every step.
#include "types/hkpCollisionCallbackUtil.h"

extern "C" void hkpWorld_addConstraintListener(hkpWorld* world, hkpConstraintListener* listener);  // 140b58d80: hkpWorld::addConstraintListener
extern "C" void hkpWorld_addWorldPostSimulationListener(hkpWorld* world, hkpWorldPostSimulationListener* listener);  // 140b59140: hkpWorld::addWorldPostSimulationListener

extern "C" void sub_140b81ea0(hkpCollisionCallbackUtil* self, hkpWorld* world) {
    hkpWorld_addConstraintListener(world, self);
    hkpWorld_addWorldPostSimulationListener(world, &self->endOfStepCallbackUtil);
}
