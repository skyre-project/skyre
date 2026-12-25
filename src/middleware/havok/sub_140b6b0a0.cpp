// name: hkpWorldCallbackUtil::fireContactPointCallback  // src: HAVOK_SDK (called from a matched function 0.717; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactPointCallback(hkpWorld *,hkpContactPointEvent &))
// Tells the contact listeners of the world about a contact point that is about to be solved.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6b0a0(hkpWorld* world, hkpContactPointEvent& event) {
    havok::CallListeners(world->contactListeners, "TtcpCb", [&](havok::ContactListenerCalls& listener) { listener.contactPointCallback(event); });
}
