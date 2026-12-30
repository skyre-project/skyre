// name: hkpKeyframedRigidMotion::getInertiaInvWorld  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpMotion; Havok's name for it; CommonLib: GetInertiaInvWorld)
#include "types/hkpKeyframedRigidMotion.h"
#include <intrin.h>
// sub_140b670b0: zero three 16-byte vectors at *outMat (a 3x4 matrix).
extern "C" void sub_140b670b0(hkpKeyframedRigidMotion* a1, __m128* outMat /* src: GUESS (high) */) {
    outMat[0] = _mm_setzero_ps();
    outMat[1] = _mm_setzero_ps();
    outMat[2] = _mm_setzero_ps();
}
