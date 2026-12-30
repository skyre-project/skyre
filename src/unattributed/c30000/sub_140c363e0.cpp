// name: NiAVObject::SetScale  // src: GUESS (confidence: low) (stores new scale at +4, passes new/old ratio broadcast to a helper on +0x20)
#include <intrin.h>

namespace {
// Struct_140c363e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c363e0_self {
    unsigned char _pad_0[0x4];
    float scale;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x18];
    unsigned char transform[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c363e0_self) == 0x28, "Struct_140c363e0_self layout");
}
// sub_140c363e0: scale-ratio setter; stores new value at +4 and forwards broadcast quotient to sub_140aab1e0(this+0x20, &v).
extern "C" void hkMatrix3_mul_ab1e0(void*, void*);  // 140aab1e0

extern "C" void sub_140c363e0(Struct_140c363e0_self* self, float newScale /* src: GUESS (medium) */) {
    float ratio = newScale / self->scale;  // src: GUESS (medium)
    self->scale = newScale;
    __m128 broadcast = _mm_shuffle_ps(_mm_set_ss(ratio), _mm_set_ss(ratio), 0);  // src: GUESS (medium)
    hkMatrix3_mul_ab1e0(&self->transform, &broadcast);
}
