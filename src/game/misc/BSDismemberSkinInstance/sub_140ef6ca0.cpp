// name: BSDismemberSkinInstance::ApplyScaledIntSum  // src: GUESS (confidence: low) (SSE2 int32 array sum scaled by a factor, forwarded to a virtual at +0x10 and accumulated into +8)
// sub_140ef6ca0: SSE2 int32 array sum, scaled by a3, forwarded to obj->fn(+0x10); obj->+8 += result
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ef6ca0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef6ca0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef6ca0_target) == 0x18, "Struct_140ef6ca0_target layout");
}

// Opaque_140ef6ca0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef6ca0_arg2;

namespace {
// Struct_140ef6ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef6ca0_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef6ca0_self) == 0x2A0, "Struct_140ef6ca0_self layout");
}

extern "C" int sub_140ef6ca0(Struct_140ef6ca0_self* self /* src: GUESS (medium) */, Opaque_140ef6ca0_arg2* arg2 /* src: GUESS (low) */, int scale /* src: GUESS (medium) */, int* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int evenSum = 0;  // src: GUESS (medium)
    Struct_140ef6ca0_target* target = (Struct_140ef6ca0_target*)self->stream;  // src: GUESS (low)
    int vecSum = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (count >= 8) {
        // 8 ints per iteration, two independent SSE2 accumulators
        __m128i accA = _mm_setzero_si128();  // src: GUESS (medium)
        __m128i accB = _mm_setzero_si128();  // src: GUESS (medium)
        __m128i last;  // src: GUESS (medium)
        do {
            __m128i chunkA = _mm_loadu_si128((const __m128i*)(values + idx));  // src: GUESS (medium)
            unsigned int idxB = idx + 4;  // src: GUESS (medium)
            idx += 8;
            accA = _mm_add_epi32(chunkA, accA);
            last = _mm_add_epi32(_mm_loadu_si128((const __m128i*)(values + idxB)), accB);
            accB = last;
        } while (idx < (count & 0xFFFFFFF8u));
        __m128i sumAB = _mm_add_epi32(last, accA);  // src: GUESS (medium)
        __m128i folded = _mm_add_epi32(sumAB, _mm_srli_si128(sumAB, 8));  // src: GUESS (medium)
        vecSum = _mm_cvtsi128_si32(_mm_add_epi32(folded, _mm_srli_si128(folded, 4)));
    }
    int oddSum = 0;  // src: GUESS (medium)
    if (idx < count) {
        // scalar tail, unrolled by two
        if (count - idx >= 2) {
            unsigned int pairs = ((count - idx - 2) >> 1) + 1;  // src: GUESS (medium)
            int* cursor = values + idx;  // src: GUESS (medium)
            u64 remaining = pairs;  // src: GUESS (medium)
            idx += 2 * pairs;
            do {
                evenSum += *cursor;
                oddSum += cursor[1];
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        if (idx < count)
            vecSum += values[idx];
        vecSum += oddSum + evenSum;
    }
    // target+0x10 is a callback taking (target, arg2, scaled sum); its result is added to target+8
    int result = (((int (*)(char*, void*, unsigned int))target->readFunc))((char*)target, arg2, scale * vecSum);  // src: GUESS (medium)
    target->position += result;
    return result;
}
