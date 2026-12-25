// name: hkpWorldCallbackUtil::fireContactConstraintAddedCallback  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactConstraintAddedCallback(hkpWorld *,hkpCollisionEvent &))
// Tells the contact listeners of the world that two bodies started to touch.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6b200(hkpWorld* world, hkpCollisionEvent& event) {
    havok::CallListeners(world->contactListeners, "TtNewCollCb",
                         [&](havok::ContactListenerCalls& listener) { listener.collisionAddedCallback(event); });
}
