// name: hkpWorldCallbackUtil::firePhantomShapeSet  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::firePhantomShapeSet(hkpWorld *,hkpPhantom *))
// Tells the phantom listeners of the world that a phantom has a new shape.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6a840(hkpWorld* world, hkpPhantom* phantom) {
    havok::CallListeners(world->phantomListeners, "TtsetShapeCb",
                         [&](havok::PhantomListenerCalls& listener) { listener.phantomShapeSetCallback(phantom); });
}
