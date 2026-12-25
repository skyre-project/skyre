// name: hkpWorldCallbackUtil::fireConstraintRepaired  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpWorldCallbackUtil::fireConstraintRepaired(hkpWorld *,hkpConstraintRepairedEvent const &))
// Tells the constraint listeners of the world that a broken constraint holds again.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6af30(hkpWorld* world, const hkpConstraintRepairedEvent& event) {
    havok::CallListeners(world->constraintListeners, "TtconRepairedCb",
                         [&](havok::ConstraintListenerCalls& listener) { listener.constraintRepairedCallback(event); });
}
