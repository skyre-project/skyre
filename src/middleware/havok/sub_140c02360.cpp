// name: hkMotionState::initMotionState  // src: HAVOK_SDK (declared in hkMotionState.h (position, rotation); fills the transform and the swept transform)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include "types/hkMotionState.h"
#include "types/_hk.h"

extern "C" void sub_140c02320(void*, const __m128*, void*);
extern "C" void hkRotation_set(void*, void*);  // 140aa3f40
extern "C" void sub_140c02360(hkMotionState* s, const __m128* a, clib::hkQuaternionf* c) {
    sub_140c02320(&s->sweptTransform, a, c);
    hkRotation_set(s, c);
    __m128 v = *a;
    (*(__m128*)&s->transform.translation) = v;
    (*(__m128*)&s->deltaAngle) = _mm_setzero_ps();
    s->objectRadius = 1.0f;
}
