// name: hkpEntityCallbackUtil::fireContactPointRemovedInternal  // src: HAVOK_SDK (called from a matched function 0.764; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactPointRemovedInternal(hkpEntity *,hkpContactPointRemovedEvent &))
// Tells the contact listeners of an entity that a contact point is going away.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_listeners.h"
#include "types/hkpContactPointRemovedEvent.h"
#include "types/hkpEntity.h"

extern "C" void sub_140b68c30(hkpEntity* entity, hkpContactPointRemovedEvent& event) {
    event.callbackFiredFrom = entity;
    havok::CallListeners(entity->contactListeners, "TtcpRemCb",
                         [&](havok::ContactListenerCalls& listener) { listener.contactPointRemovedCallback(event); });
}
