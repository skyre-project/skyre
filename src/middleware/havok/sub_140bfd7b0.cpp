// name: hkaAnimationControl::getExtractedMotionDeltaReferenceFrame  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkaAnimationControl; Havok's name for it; CommonLib: GetExtractedMotionDeltaReferenceFrame)
#include <intrin.h>

extern "C" unsigned char hkaAnimationControl_getExtractedMotionDeltaReferenceFrameInternal(void* self, float deltaTime, __m128* out, float cropStartAmount, float cropEndAmount);  // 140bfd850

// Forwards (this, deltaTime in xmm1, out) to sub_140bfd850 with 0.0f for both trailing floats (xmm3 and the stack).
struct Opaque_140bfd7b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140bfd7b0(Opaque_140bfd7b0_a1* control /* src: GUESS (medium) */, float deltaTime, __m128* out) {
    hkaAnimationControl_getExtractedMotionDeltaReferenceFrameInternal(control, deltaTime, out, 0.0f, 0.0f);
}
