// name: hkpEntityCallbackUtil::fireContactPointCallbackInternal  // src: HAVOK_SDK (called from a matched function 0.759; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactPointCallbackInternal(hkpEntity *,hkpContactPointEvent &))
// Tells the contact listeners of an entity about a contact point that is about to be solved.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_listeners.h"
#include "types/hkpEntity.h"

extern "C" void sub_140b68940(hkpEntity* entity, hkpContactPointEvent& event) {
    havok::CallListeners(entity->contactListeners, "TtcpCb", [&](havok::ContactListenerCalls& listener) { listener.contactPointCallback(event); });
}
