// name: hkSweptTransformUtil::warpToPosition  // src: HAVOK_SDK (declared in hkSweptTransformUtil.h; sets position, centre of mass at both ends and the transform)
// Updates a transform-sweep record: p (a1) is the new origin; a2 holds 3 basis rows [0..0x20),
// state at +0x30..+0x90 (previous/current/predicted positions) and a velocity-like vector at +0x80.
#include <intrin.h>

namespace {
// Struct_140c02fe0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c02fe0_a2 {
    unsigned char _pad_0[0x4C];
    float unk4C;  // 4C
    unsigned char _pad_50[0xC];
    unsigned int unk5C;  // 5C
};
static_assert(sizeof(Struct_140c02fe0_a2) == 0x60, "Struct_140c02fe0_a2 layout");
}

extern "C" void sub_140c02fe0(const __m128* a1, __m128* a2) {
    a2[9] = _mm_setzero_ps();
    a2[3] = *a1;
    __m128 v = a2[8];
    float w4c = ((Struct_140c02fe0_a2*)a2)->unk4C;
    __m128 r = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), a2[1]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), a2[0])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), a2[2]));
    r = _mm_add_ps(r, *a1);
    a2[6] = a2[7];
    a2[4] = r;
    a2[5] = r;
    ((Struct_140c02fe0_a2*)a2)->unk4C = w4c;
    ((Struct_140c02fe0_a2*)a2)->unk5C = 0;
}
