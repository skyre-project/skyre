// name: hkpConstraintCallbackUtil::fireConstraintBroken  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpConstraintCallbackUtil::fireConstraintBroken(hkpConstraintBrokenEvent const &))
// Tells the listeners of a constraint that it broke.
#include "havok_listeners.h"
#include "types/hkpConstraintBrokenEvent.h"
#include "types/hkpConstraintInstance.h"

extern "C" void sub_140b82550(const hkpConstraintBrokenEvent& event) {
    havok::CallListeners(event.constraintInstance->listeners, "TtconBrokenCb",
                         [&](havok::ConstraintListenerCalls& listener) { listener.constraintBreakingCallback(event); });
}
