// name: hkpWorldCallbackUtil::fireContactImpulseLimitBreached  // src: HAVOK_SDK (called from a matched function 0.725; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactImpulseLimitBreached(hkpWorld *,hkpContactImpulseLimitBreachedListenerInfo const *,int))
// Tells the listeners which contacts pushed harder than their limit.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6c6b0(hkpWorld* world, const hkpContactImpulseLimitBreachedListenerInfo* breachedContacts, int numBreachedContacts) {
    havok::CallListeners(world->contactImpulseLimitBreachedListeners, "TtimpLimitCb",
                         [&](havok::ImpulseLimitListenerCalls& listener) { listener.contactImpulseLimitBreachedCallback(breachedContacts, numBreachedContacts); });
}
