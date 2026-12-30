// name: SumInt32ArrayScaledAndForward  // src: GUESS (confidence: low) (SSE2 int32 array sum scaled by a3, then virtual call on obj+0x10 and accumulated into obj+8)
// sub_140f1d490: cloned from sub_140ef6ca0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f1d490: SSE2 int32 array sum, scaled by a3, forwarded to obj->fn(+0x10); obj->+8 += result
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140f1d490_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1d490_obj {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* transferFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1d490_obj) == 0x18, "Struct_140f1d490_obj layout");
}

// Opaque_140f1d490_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1d490_ctx;

namespace {
// Struct_140f1d490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1d490_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1d490_self) == 0x2A0, "Struct_140f1d490_self layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140f1d490(Struct_140f1d490_self* self /* src: GUESS (medium) */, Opaque_140f1d490_ctx* ctx /* src: GUESS (low) */, int scale /* src: GUESS (medium) */, int* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int evenSum = 0;  // src: GUESS (low)
    Struct_140f1d490_obj* obj = (Struct_140f1d490_obj*)self->stream;  // src: GUESS (low)
    int vecSum = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (count >= 8) {
        // Vector loop: two accumulators, 8 ints per iteration
        __m128i acc0 = _mm_setzero_si128();  // src: GUESS (low)
        __m128i acc1 = _mm_setzero_si128();  // src: GUESS (low)
        __m128i lastVector;
        do {
            __m128i loadedVector = _mm_loadu_si128((const __m128i*)(values + idx));
            unsigned int highIndex = idx + 4;
            idx += 8;
            acc0 = _mm_add_epi32(loadedVector, acc0);
            lastVector = _mm_add_epi32(_mm_loadu_si128((const __m128i*)(values + highIndex)), acc1);
            acc1 = lastVector;
        } while (idx < (count & 0xFFFFFFF8u));
        // Horizontal reduction of the vector accumulators
        __m128i combinedSum = _mm_add_epi32(lastVector, acc0);
        __m128i reducedVector = _mm_add_epi32(combinedSum, _mm_srli_si128(combinedSum, 8));
        vecSum = _mm_cvtsi128_si32(_mm_add_epi32(reducedVector, _mm_srli_si128(reducedVector, 4)));
    }
    int oddSum = 0;  // src: GUESS (low)
    if (idx < count) {
        // Scalar tail: unrolled pairs, then a single leftover element
        if (count - idx >= 2) {
            unsigned int pairs = ((count - idx - 2) >> 1) + 1;  // src: GUESS (medium)
            int* p = values + idx;  // src: GUESS (low)
            u64 remaining = pairs;  // src: GUESS (low)
            idx += 2 * pairs;
            do {
                evenSum += *p;
                oddSum += p[1];
                p += 2;
                --remaining;
            } while (remaining);
        }
        if (idx < count)
            vecSum += values[idx];
        vecSum += oddSum + evenSum;
    }
    // Forward the scaled sum to the object's virtual slot at +0x10
    int result = (((int (*)(char*, void*, unsigned int))obj->transferFunc))((char*)obj, ctx, scale * vecSum);
    obj->totalBytes += result;
    return result;
}
