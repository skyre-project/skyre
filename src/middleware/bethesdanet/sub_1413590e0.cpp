// name: std::_Guess_median_unchecked<Elem*, Pred>  // src: GUESS (confidence: high) (shape of MSVC STL introsort pivot choice: median of three, or ninther above 40 elements; called from the sort loop sub_1413594e0)
// sub_1413590e0: orders first/mid/last of a range of 16-byte records by their unsigned 64-bit key so the median lands
// in mid; for more than 40 records it first takes the median of three triples (the "ninther").
#include <cstdint>
#include <cstddef>

namespace {
// Struct_1413590e0_elem: one 16-byte record of the sorted array; src: SHAPE (moved as a whole, compared on +8)
struct Struct_1413590e0_elem {
    std::uint64_t unk00;                // 00
    std::uint64_t key;                  // 08  // src: GUESS (confidence: high) (the only field the comparison reads, unsigned)
};
static_assert(sizeof(Struct_1413590e0_elem) == 0x10, "Struct_1413590e0_elem layout");
static_assert(offsetof(Struct_1413590e0_elem, key) == 0x8, "Struct_1413590e0_elem key");

static __forceinline void SwapElem(Struct_1413590e0_elem* a, Struct_1413590e0_elem* b) {
    Struct_1413590e0_elem tmp = *b;
    *b = *a;
    *a = tmp;
}

// std::_Med3_unchecked: sorts the three records so that *mid holds the median
static __forceinline void Med3(Struct_1413590e0_elem* first, Struct_1413590e0_elem* mid, Struct_1413590e0_elem* last) {
    if (mid->key < first->key)
        SwapElem(mid, first);
    if (last->key < mid->key) {
        SwapElem(last, mid);
        if (mid->key < first->key)
            SwapElem(mid, first);
    }
}
}  // namespace

extern "C" void sub_1413590e0(Struct_1413590e0_elem* first /* src: GUESS (high) */, Struct_1413590e0_elem* mid /* src: GUESS (high) */,
                              Struct_1413590e0_elem* last /* src: GUESS (high) */, std::uint8_t pred /* src: GUESS (high) (empty comparison object, unused) */) {
    (void)pred;
    const std::ptrdiff_t count = last - first;
    if (count > 40) {
        const std::ptrdiff_t step = (count + 1) >> 3;
        const std::ptrdiff_t twoStep = step << 1;
        Med3(first, first + step, first + twoStep);
        Med3(mid - step, mid, mid + step);
        Med3(last - twoStep, last - step, last);
        Med3(first + step, mid, last - step);
    } else {
        Med3(first, mid, last);
    }
}
