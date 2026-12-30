// name: hkpMassProperties::scaleToMass_140c3a840  // src: GUESS (confidence: medium) (multiplies mass and inertia tensor by a factor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c3a840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3a840_p {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c3a840_p) == 0x28, "Struct_140c3a840_p layout");
}
extern "C" void hkMatrix3_mul_ab1e0(void* a, void* b);  // 140aab1e0
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140c3a840(float s, Struct_140c3a840_p* p) {
    float unk04 = s * p->unk04;
    __m128 scaleSplat = _mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0);
    p->unk04 = unk04;
    hkMatrix3_mul_ab1e0(&p->unk20, &scaleSplat);
}
