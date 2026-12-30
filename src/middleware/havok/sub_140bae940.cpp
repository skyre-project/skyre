// name: hkpMassProperties::scaleToMass_140bae940  // src: GUESS (confidence: medium) (multiplies mass and inertia tensor by a factor)
#include <intrin.h>
// sub_140bae940: p[1] *= s; sub_140aab1e0(&p[8] (+0x20), &broadcast(s))
#include <xmmintrin.h>

namespace {
// Struct_140bae940_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bae940_p {
    unsigned char _pad_0[0x20];
    unsigned char inertia[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bae940_p) == 0x28, "Struct_140bae940_p layout");
}
extern "C" void hkMatrix3_mul_ab1e0(void*, void*);  // 140aab1e0
extern "C" void sub_140bae940(float s, Struct_140bae940_p* p) {
    __m128 v = _mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0);
    float t = s * ((float*)p)[1];
    ((float*)p)[1] = t;
    hkMatrix3_mul_ab1e0(p->inertia, &v);
}
