// name: hkpWorldCallbackUtil::fireContactPointAdded  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactPointAdded(hkpWorld *,hkpContactPointAddedEvent &))
// Tells the contact listeners of the world about a new contact point.
#include "havok_listeners.h"
#include "types/hkpContactPointAddedEvent.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6c830(hkpWorld* world, hkpContactPointAddedEvent& event) {
    event.callbackFiredFrom = nullptr;  // the world, not an entity
    havok::CallListeners(world->contactListeners, "TtcpAddCb",
                         [&](havok::ContactListenerCalls& listener) { listener.contactPointAddedCallback(event); });
}
