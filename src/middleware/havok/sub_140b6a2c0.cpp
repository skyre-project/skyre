// name: hkpWorldCallbackUtil::fireEntityShapeSet  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireEntityShapeSet(hkpWorld *,hkpEntity *))
// Tells the entity listeners of the world that an entity has a new shape.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6a2c0(hkpWorld* world, hkpEntity* entity) {
    havok::CallListeners(world->entityListeners, "TtsetShapeCb",
                         [&](havok::EntityListenerCalls& listener) { listener.entityShapeSetCallback(entity); });
}
