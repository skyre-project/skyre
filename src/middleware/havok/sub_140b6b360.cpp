// name: hkpWorldCallbackUtil::fireContactConstraintRemovedCallback  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactConstraintRemovedCallback(hkpWorld *,hkpCollisionEvent &))
// Tells the contact listeners of the world that two bodies no longer touch.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6b360(hkpWorld* world, hkpCollisionEvent& event) {
    havok::CallListeners(world->contactListeners, "TtFinCollCb",
                         [&](havok::ContactListenerCalls& listener) { listener.collisionRemovedCallback(event); });
}
