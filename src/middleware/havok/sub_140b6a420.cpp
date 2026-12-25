// name: hkpWorldCallbackUtil::fireEntitySetMotionType  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireEntitySetMotionType(hkpWorld *,hkpEntity *))
// Tells the entity listeners of the world that an entity moves in another way now (fixed, keyframed, dynamic).
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6a420(hkpWorld* world, hkpEntity* entity) {
    havok::CallListeners(world->entityListeners, "TtsetMotionTypeCb",
                         [&](havok::EntityListenerCalls& listener) { listener.entitySetMotionTypeCallback(entity); });
}
