// name: hkpWorldCallbackUtil::firePostCollideCallback  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::firePostCollideCallback(hkpWorld *,hkStepInfo const &))
// Tells the listeners that collision detection is done for this step.
#include "havok_listeners.h"
#include "types/hkpWorld.h"

extern "C" void sub_140b6b7c0(hkpWorld* world, const hkStepInfo& stepInfo) {
    havok::CallListeners(world->worldPostCollideListeners, "TtpostCollCb",
                         [&](havok::WorldPostCollideListenerCalls& listener) { listener.postCollideCallback(world, stepInfo); });
}
