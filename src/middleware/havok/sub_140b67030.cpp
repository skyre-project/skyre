// name: hkpKeyframedRigidMotion::getInertiaLocal  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpMotion; Havok's name for it; CommonLib: GetInertiaLocal)
#include "types/hkpKeyframedRigidMotion.h"
#include <intrin.h>
// sub_140b67030: zero three 16-byte vectors at *a2 (a 3x4 matrix).
extern "C" void sub_140b67030(hkpKeyframedRigidMotion* a1, __m128* a2) {
    a2[0] = _mm_setzero_ps();
    a2[1] = _mm_setzero_ps();
    a2[2] = _mm_setzero_ps();
}
