// name: hkpConstraintCallbackUtil::fireConstraintRepaired  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpConstraintCallbackUtil::fireConstraintRepaired(hkpConstraintRepairedEvent const &))
// Tells the listeners of a constraint that it holds again.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_listeners.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintRepairedEvent.h"

extern "C" void sub_140b826b0(const hkpConstraintRepairedEvent& event) {
    havok::CallListeners(event.constraintInstance->listeners, "TtconRepairedCb",
                         [&](havok::ConstraintListenerCalls& listener) { listener.constraintRepairedCallback(event); });
}
