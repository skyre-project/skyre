// name: hkpWorldCallbackUtil::fireInactiveEntityMoved  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireInactiveEntityMoved(hkpWorld *,hkpEntity *))
// Tells the listeners that an entity which is not simulated at the moment was moved.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6c550(hkpWorld* world, hkpEntity* entity) {
    havok::CallListeners(world->worldPostSimulationListeners, "TtentMvdCb",
                         [&](havok::WorldPostSimulationListenerCalls& listener) { listener.inactiveEntityMovedCallback(entity); });
}
