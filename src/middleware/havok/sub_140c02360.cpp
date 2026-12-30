// name: hkMotionState::initMotionState  // src: HAVOK_SDK (declared in hkMotionState.h (position, rotation); fills the transform and the swept transform)
#include <intrin.h>

namespace {
// Struct_140c02360_s: a record only this function uses, as far as it is known; src: SHAPE (the class is hkMotionState, field names from there)
struct Struct_140c02360_s {
    unsigned char _pad_0[0x30];
    unsigned char centerOfMass[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sweptTransform[0x50];          // 40  src: SHAPE (embedded object: address only)
    unsigned char deltaAngle[0x10];          // 90  src: SHAPE (embedded object: address only)
    int objectRadius;                          // A0
};
static_assert(sizeof(Struct_140c02360_s) == 0xA4, "Struct_140c02360_s layout");
}
extern "C" void sub_140c02320(void*, const __m128*, void*);
extern "C" void hkRotation_set(void*, void*);  // 140aa3f40
struct Opaque_140c02360_c;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c02360(Struct_140c02360_s* s, const __m128* a, Opaque_140c02360_c* c) {
    sub_140c02320(&s->sweptTransform, a, c);
    hkRotation_set(s, c);
    __m128 v = *a;
    (*(__m128*)&s->centerOfMass) = v;
    (*(__m128*)&s->deltaAngle) = _mm_setzero_ps();
    s->objectRadius = 0x3f800000;
}
