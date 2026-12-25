// name: hkpWorldCallbackUtil::fireContactPointRemoved  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactPointRemoved(hkpWorld *,hkpContactPointRemovedEvent &))
// Tells the contact listeners of the world that a contact point is going away.
#include "havok_listeners.h"
#include "types/hkpContactPointRemovedEvent.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6c9a0(hkpWorld* world, hkpContactPointRemovedEvent& event) {
    event.callbackFiredFrom = nullptr;  // the world, not an entity
    havok::CallListeners(world->contactListeners, "TtcpRemCb",
                         [&](havok::ContactListenerCalls& listener) { listener.contactPointRemovedCallback(event); });
}
