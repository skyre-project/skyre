// name: hkpWorldCallbackUtil::fireConstraintViolated  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireConstraintViolated(hkpWorld *,hkpConstraintInstance *))
// Tells the constraint listeners of the world that the solver cannot hold a constraint.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6ac60(hkpWorld* world, hkpConstraintInstance* constraint) {
    havok::CallListeners(world->constraintListeners, "TtconVioCb",
                         [&](havok::ConstraintListenerCalls& listener) { listener.constraintViolatedCallback(constraint); });
}
