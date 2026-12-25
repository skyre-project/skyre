// name: Scaleform::Alg::QuickSortSlicedSafe<pairs, GASArraySortOnFunctor>  // src: GUESS (confidence: high) (shape of the Scaleform QuickSortSlicedSafe: threshold 9, 80-entry index stack, returns false when an index leaves the range)
// sub_140d6a0a0: sorts the pairs in [first, last) by their value with the compare functor (quick sort with insertion sort for
// short slices); returns false when an inconsistent compare makes the scan run out of the range, true otherwise.
#include <cstddef>
#include <emmintrin.h>

// Opaque_140d6a0a0_functor: the compare functor, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d6a0a0_functor;

// Opaque_140d6a0a0_value: the value a pair points to, only passed on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d6a0a0_value;

namespace {
// one 16-byte entry of the array being sorted; src: SHAPE (unk<offset>)
struct Struct_140d6a0a0_pair {
    void* unk00;                          // 00
    const Opaque_140d6a0a0_value* value;  // 08  // src: GUESS (confidence: high) (the only part given to the compare)
};
static_assert(sizeof(Struct_140d6a0a0_pair) == 0x10, "Struct_140d6a0a0_pair layout");
static_assert(offsetof(Struct_140d6a0a0_pair, value) == 0x8, "Struct_140d6a0a0_pair value");

// the array object; src: SHAPE (unk<offset>)
struct Struct_140d6a0a0_pairs {
    Struct_140d6a0a0_pair* data;  // 00  // src: GUESS (confidence: high) (indexed by every access)
};
static_assert(sizeof(Struct_140d6a0a0_pairs) == 0x8, "Struct_140d6a0a0_pairs layout");
}

extern "C" int GASArraySortOnFunctor_Compare(const Opaque_140d6a0a0_functor* self, const Opaque_140d6a0a0_value* left, const Opaque_140d6a0a0_value* right);  // 140d6b8e0

namespace {

static __forceinline bool Less(Struct_140d6a0a0_pairs* pairs, const Opaque_140d6a0a0_functor* functor, ptrdiff_t a, ptrdiff_t b) {
    const Opaque_140d6a0a0_value* left = pairs->data[a].value;
    const Opaque_140d6a0a0_value* right = pairs->data[b].value;
    return GASArraySortOnFunctor_Compare(functor, left, right) < 0;
}

// swaps two entries; the first one is written first
static __forceinline void Swap(Struct_140d6a0a0_pairs* pairs, ptrdiff_t a, ptrdiff_t b) {
    Struct_140d6a0a0_pair* data = pairs->data;
    __m128i oldA = _mm_loadu_si128((const __m128i*)&data[a]);
    __m128i oldB = _mm_loadu_si128((const __m128i*)&data[b]);
    _mm_storeu_si128((__m128i*)&data[a], oldB);
    _mm_storeu_si128((__m128i*)&data[b], oldA);
}

}  // namespace

extern "C" bool sub_140d6a0a0(Struct_140d6a0a0_pairs* pairs /* src: GUESS (high) */, size_t first /* src: GUESS (high) */,
                              size_t last /* src: GUESS (high) */, const Opaque_140d6a0a0_functor* functor /* src: GUESS (high) */) {
    enum { kThreshold = 9 };
    if (last - first < 2)
        return true;

    ptrdiff_t stack[80];
    ptrdiff_t* top = stack;
    ptrdiff_t base = first;
    ptrdiff_t limit = last;

    for (;;) {
        ptrdiff_t length = limit - base;
        ptrdiff_t i = base + 1;
        if (length > kThreshold) {
            ptrdiff_t pivot = base + length / 2;
            Swap(pairs, base, pivot);
            ptrdiff_t j = limit - 1;
            if (Less(pairs, functor, j, i))
                Swap(pairs, j, i);
            if (Less(pairs, functor, base, i))
                Swap(pairs, base, i);
            if (Less(pairs, functor, j, base))
                Swap(pairs, j, base);

            for (;;) {
                do {
                    ++i;
                    if (i >= limit)
                        return false;
                } while (Less(pairs, functor, i, base));
                do {
                    --j;
                    if (j < 0)
                        return false;
                } while (Less(pairs, functor, base, j));
                if (i > j)
                    break;
                Swap(pairs, i, j);
            }
            Swap(pairs, base, j);

            // push the larger part, go on with the smaller one
            if (j - base > limit - i) {
                top[0] = base;
                top[1] = j;
                base = i;
            } else {
                top[0] = i;
                top[1] = limit;
                limit = j;
            }
            top += 2;
        } else {
            // insertion sort for short slices
            for (ptrdiff_t j = base; i < limit; j = i, ++i) {
                for (; Less(pairs, functor, j + 1, j); --j) {
                    Swap(pairs, j + 1, j);
                    if (j == base)
                        break;
                }
            }
            if (top <= stack)
                return true;
            top -= 2;
            base = top[0];
            limit = top[1];
        }
    }
}
