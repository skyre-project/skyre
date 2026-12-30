// name: AccumulateBlendEntry  // src: GUESS (confidence: low) (mode switch dispatches evaluators, then blends two entry vectors into a two-vector accumulator with )
// sub_140fcbad0: evaluate one blend entry and accumulate it into a 2 x __m128 accumulator.
// The mode is the int bit pattern of the float at +0x2c: 1/2/3 dispatch to an evaluator that fills a
// temporary vector; any other mode just adds the two entry vectors into the accumulator (returns true).
// After a successful evaluation: w = ((1 - e1.w) * tmp + e1.w).z,
//   acc[1] = w * e1 + (1 - w) * acc[1]
//   acc[0] = select(mask, e0 * w, s.x * (y, -x, 0, 0) + s.y * (x, y, 0, 0)) + (1 - w) * acc[0]
// where s = e0 * w, (x, y) = tmp.xy, mask = lane z, or every lane when e0.w == 0.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fcbad0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcbad0_entry {
    unsigned char _pad_0[0x10];
    unsigned char endPoint[0x1C];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int shapeType;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcbad0_entry) == 0x30, "Struct_140fcbad0_entry layout");
}

extern "C" bool sub_140fcbe20(const void* entry, void* point, __m128* out);
extern "C" bool FindCapsulePush(const void* entry, const void* position, void* out);  // 140fcbf10
extern "C" bool BSCurrent_Action_PlaneVsPoint(const void* entry, const void* a2, void* out);  // 140fcc110

extern "C" char DAT_141a69700[];  // {0, 0, 0, 0}

namespace {
// Retail constants (not in initdata): 0x141a69710, 0x141a69740, 0x141a69780, 0x141a69790.
inline __m128 maskXY_140fcbad0() { return _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, -1)); }
inline __m128 maskZ_140fcbad0() { return _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0)); }
inline __m128 signs_140fcbad0() { return _mm_set_ps(1.0f, 1.0f, -1.0f, 1.0f); }
inline __m128 ones_140fcbad0() { return _mm_set1_ps(1.0f); }
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140fcbad0(const Struct_140fcbad0_entry* entry /* src: GUESS (medium) */,
                              void* ctx /* src: GUESS (low) */,
                              float* acc /* src: GUESS (medium) */) {
    __m128 tmp;  // src: GUESS (medium) evaluator output vector
    int mode = entry->shapeType;  // src: GUESS (high) mode selector
    bool ok;  // src: GUESS (high) evaluator success flag
    switch (mode) {
    case 1: ok = sub_140fcbe20(entry, ctx, &tmp); break;
    case 2: ok = FindCapsulePush(entry, ctx, &tmp); break;
    case 3: ok = BSCurrent_Action_PlaneVsPoint(entry, ctx, &tmp); break;
    default: {
        __m128 endPoint = _mm_loadu_ps((const float*)&entry->endPoint);  // src: GUESS (medium) second entry vector
        __m128 sumStart = _mm_add_ps(_mm_loadu_ps(acc), _mm_loadu_ps((const float*)entry));  // src: GUESS (low) sum for acc[0]
        __m128 sumEnd = _mm_add_ps(endPoint, _mm_loadu_ps(acc + 4));  // src: GUESS (low) sum for acc[1]
        _mm_storeu_ps(acc, sumStart);
        _mm_storeu_ps(acc + 4, sumEnd);
        return true;
    }
    }
    if (ok) {
        __m128 v = tmp;  // src: GUESS (medium) evaluated vector
        __m128 xy = _mm_and_ps(maskXY_140fcbad0(), v);  // (x, y, 0, 0)
        __m128 yx = _mm_shuffle_ps(xy, xy, _MM_SHUFFLE(3, 2, 0, 1));  // (y, x, 0, 0)
        __m128 startPoint = _mm_loadu_ps((const float*)entry);  // src: GUESS (medium) first entry vector
        __m128 endPoint = _mm_loadu_ps((const float*)&entry->endPoint);  // src: GUESS (medium) second entry vector
        __m128 e1w = _mm_shuffle_ps(endPoint, endPoint, 0xff);  // src: GUESS (medium) broadcast of endPoint.w
        __m128 one = ones_140fcbad0();  // src: GUESS (medium) splat 1.0
        __m128 mask = _mm_or_ps(maskZ_140fcbad0(),
                                _mm_cmpeq_ps(_mm_shuffle_ps(startPoint, startPoint, 0xff), *(const __m128*)kVec4_Zero_copy3));  // src: GUESS (medium) select mask
        __m128 rot = _mm_mul_ps(yx, signs_140fcbad0());  // (y, -x, 0, 0)
        __m128 t = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, e1w), v), e1w);  // src: GUESS (low) blend intermediate
        __m128 w = _mm_shuffle_ps(t, t, 0xaa);  // src: GUESS (medium) broadcast of lane z (weight)
        __m128 s = _mm_mul_ps(startPoint, w);  // src: GUESS (medium) weighted entry
        __m128 inv = _mm_sub_ps(one, w);  // src: GUESS (medium) 1 - w
        __m128 sx = _mm_shuffle_ps(s, s, 0x00);  // src: GUESS (medium) broadcast of s.x
        __m128 sy = _mm_shuffle_ps(s, s, 0x55);  // src: GUESS (medium) broadcast of s.y
        __m128 scaledAcc = _mm_mul_ps(_mm_loadu_ps(acc), inv);  // src: GUESS (low) scaled acc[0]
        __m128 blendedEnd = _mm_add_ps(_mm_mul_ps(w, endPoint), _mm_mul_ps(inv, _mm_loadu_ps(acc + 4)));  // src: GUESS (low) new acc[1]
        _mm_storeu_ps(acc + 4, blendedEnd);
        __m128 term = _mm_add_ps(_mm_mul_ps(sx, rot), _mm_mul_ps(sy, xy));  // src: GUESS (low) rotated term
        __m128 sel = _mm_or_ps(_mm_andnot_ps(mask, term), _mm_and_ps(mask, s));  // src: GUESS (low) masked select
        _mm_storeu_ps(acc, _mm_add_ps(sel, scaledAcc));
    }
    return ok;
}
