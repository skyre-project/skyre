// name: GetSignedScalarFromObject  // src: GUESS (confidence: low) (calls helper with out-params, returns float bits XOR sign mask when sign > 0; no callers or named co)
// sub_14055bb70: calls sub_140edd980 for (u32, f32) out-params; returns u32 bits, sign-flipped when float > 0.
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14055bb70_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055bb70_obj;

// Opaque_14055bb70_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055bb70_unused1;

extern "C" void NiMatrix3_ExtractAngleAndAxis(const void*, void*, void*, void*, void*);  // 140edd980
extern "C" char DAT_141b5c730[];

extern "C" __m128 sub_14055bb70(Opaque_14055bb70_unused1* unused1 /* src: GUESS (low) */, Opaque_14055bb70_obj* obj /* src: GUESS (low) */) {
    char scratchB[4];  // src: GUESS (low)
    alignas(8) char scratchA[4];  // sub_140edd980 stores a float through r9
    unsigned int bits;  // src: GUESS (medium)
    float sign;  // src: GUESS (medium)
    NiMatrix3_ExtractAngleAndAxis(obj, &bits, &sign, scratchA, scratchB);
    if (sign > 0.0f)
        return _mm_xor_ps(_mm_load_ss((float*)&bits), *(__m128*)kMask_AllS_copy3);
    return _mm_load_ss((float*)&bits);
}
