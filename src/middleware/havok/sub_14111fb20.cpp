// name: hkAlgorithm::quickSortRecursive  // src: GUESS (confidence: medium) (our declaration in sub_141118930 names it so; Havok's recursive quicksort with a less-than functor)
// sub_14111fb20: sorts the 16-byte vectors data[low..high] in place with a quicksort, using a less-than function that
// returns hkBool by value. Recurses on the left part and loops on the right part.
#include <xmmintrin.h>

namespace {
// hkBool: Havok's one-byte bool; the user-written constructor makes MSVC return it through a hidden result pointer;
// src: GUESS (confidence: high) (every comparator call passes a result buffer first and tests the byte the returned pointer points at)
struct hkBool_14111fb20 {
    char value;  // 00  // src: GUESS (confidence: high)
    hkBool_14111fb20(bool b) : value(b ? 1 : 0) {}
    operator bool() const { return value != 0; }
};
static_assert(sizeof(hkBool_14111fb20) == 1, "hkBool_14111fb20 layout");

// hkVector4: one 16-byte element of the sorted array; src: SHAPE (moved with movaps, stride 0x10)
struct alignas(16) Struct_14111fb20_vector {
    __m128 quad;  // 00  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14111fb20_vector) == 0x10, "Struct_14111fb20_vector layout");
}

// the comparator: is a < b; src: GUESS (confidence: high) (called with two element pointers after the hidden result buffer)
typedef hkBool_14111fb20 (*LessFn_14111fb20)(const Struct_14111fb20_vector& a, const Struct_14111fb20_vector& b);

extern "C" void sub_14111fb20(Struct_14111fb20_vector* data /* src: GUESS (high) */, int low /* src: GUESS (high) */,
                              int high /* src: GUESS (high) */, LessFn_14111fb20 less /* src: GUESS (high) */) {
    for (;;) {
        int i = low;
        int j = high;
        const Struct_14111fb20_vector pivot = data[(low + high) >> 1];  // src: GUESS (confidence: high) (the middle element, compared against)
        do {
            while (less(data[i], pivot))
                ++i;
            while (less(pivot, data[j]))
                --j;
            if (i > j)
                break;
            if (i != j) {
                const Struct_14111fb20_vector swapped = data[j];
                data[j] = data[i];
                data[i] = swapped;
            }
            ++i;
            --j;
        } while (i <= j);

        if (low < j)
            sub_14111fb20(data, low, j, less);
        if (i >= high)
            return;
        low = i;
    }
}
