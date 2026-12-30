// name: hkAlgorithm::quickSortRecursive_141112f0  // src: GUESS (confidence: medium) (quick sort of 16-byte records by the number at 0, then the one at 8)
// Quicksort on 16-byte elements comparing uint64 at +0 and int32 at +8.
#include <intrin.h>
#include <stdint.h>

namespace {
struct SortElem {
    uint64_t key0;
    int32_t key1;
    int32_t pad;
};
}

extern "C" void sub_1411112f0(SortElem* elems /* src: GUESS (medium) */, int lowIdx /* src: GUESS (medium) */, int highIdx /* src: GUESS (medium) */, uint8_t a4) {
    intptr_t lo = lowIdx;
    intptr_t i64 = lo;
    intptr_t hi64 = highIdx;

    for (;;) {
        int j32 = hi64;
        intptr_t j64 = hi64;
        int i32 = lo;
        intptr_t mid = ((intptr_t)((int)hi64 + (int)lo)) >> 1;

        __m128i pivVec = _mm_loadu_si128((const __m128i*)&elems[mid]);
        alignas(16) SortElem pivot;
        _mm_store_si128((__m128i*)&pivot, pivVec);
        int32_t piv1 = pivot.key1;
        uint64_t piv0 = pivot.key0;

        do {
            for (SortElem* p = &elems[i64]; p->key0 < piv0 || (p->key0 == piv0 && p->key1 < piv1); ++p) {
                ++i32;
                ++i64;
            }
            for (SortElem* q = &elems[j64]; piv0 < q->key0 || (piv0 == q->key0 && piv1 < q->key1); --q) {
                --j32;
                --j64;
            }
            if (j64 < i64)
                break;
            if (j64 != i64) {
                __m128i vj = _mm_loadu_si128((const __m128i*)&elems[j64]);
                __m128i vi = _mm_loadu_si128((const __m128i*)&elems[i64]);
                _mm_storeu_si128((__m128i*)&elems[j64], vi);
                _mm_storeu_si128((__m128i*)&elems[i64], vj);
            }
            --j32;
            --j64;
            ++i32;
            ++i64;
        } while (i64 <= j64);

        if ((int)lo < j32)
            sub_1411112f0(elems, lo, j32, a4);

        hi64 = highIdx;
        if (i32 >= (int)hi64)
            break;
        lo = i32;
    }
}
