// name: hkpMotion::setPositionAndRotation  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xe of hkpMotion; Havok's name for it; CommonLib: SetPositionAndRotation)
// sub_140b4f580: tail-call wrapper forwarding (a2, a3, (char*)a1 + 0x20) to sub_140c03070
#include "types/hkpMotion.h"
#include <intrin.h>

extern "C" void hkMotionState_initMotionState_03070(const void* position, const void* rotation, hkMotionState* state);  // 140c03070

extern "C" void sub_140b4f580(hkpMotion* self, __m128* object /* src: GUESS (low) */, __m128* position /* src: GUESS (medium) */) {
    hkMotionState_initMotionState_03070(object, position, &self->motionState);
}
