// name: Scaleform::Alg::QuickSortSliced<ArrayPaged<KerningPairType,6>, Less>  // src: GUESS (confidence: medium) (shape of Scaleform's Alg::QuickSortSliced on a paged array of 64-element pages; called to sort a font's KerningTable)
// sub_140e7c900: sorts elements [start, end) of a paged array (64 eight-byte elements per page) with the given less
// function: median-of-three quicksort with an explicit range stack, insertion sort for ranges of at most 9 elements.
#include <cstdint>
#include <cstddef>

namespace {
// Struct_140e7c900_pagedArray: the paged array as this function reads it; src: SHAPE (only the page table is used)
struct Struct_140e7c900_pagedArray {
    unsigned char _pad_0[0x18];
    unsigned long long** pages;  // 18  // src: GUESS (confidence: high) (index >> 6 selects a page, index & 63 the slot)
};
static_assert(sizeof(Struct_140e7c900_pagedArray) == 0x20, "Struct_140e7c900_pagedArray layout");
static_assert(offsetof(Struct_140e7c900_pagedArray, pages) == 0x18, "pages offset");

// LessFn: true when the first element sorts before the second; src: GUESS (confidence: high) (only its al is tested)
typedef bool (*LessFn)(unsigned long long* a, unsigned long long* b);

// the element at a (signed) index: page index >> 6, slot index & 63
__forceinline unsigned long long* At(Struct_140e7c900_pagedArray* array, long long index) {
    const size_t i = (size_t)index;
    return array->pages[i >> 6] + (i & 0x3F);
}

// writes *a first, then *b (the order retail stores in)
__forceinline void Swap(unsigned long long* a, unsigned long long* b) {
    const unsigned long long tmp = *a;
    *a = *b;
    *b = tmp;
}
}  // namespace

extern "C" void sub_140e7c900(Struct_140e7c900_pagedArray* array /* src: GUESS (high) */, size_t start /* src: GUESS (high) */,
                              size_t end /* src: GUESS (high) */, LessFn less /* src: GUESS (high) */) {
    if (end - start < 2)
        return;

    long long stack[80];  // pending (base, limit) ranges  // src: GUESS (confidence: high)
    long long* top = stack;
    long long base = (long long)start;
    long long limit = (long long)end;

    for (;;) {
        const long long length = limit - base;
        if (length > 9) {
            // median of three: the middle element goes to base, then base/base+1/limit-1 are ordered
            const long long pivot = base + length / 2;
            Swap(At(array, base), At(array, pivot));
            long long i = base + 1;
            long long j = limit - 1;
            if (less(At(array, j), At(array, i)))
                Swap(At(array, j), At(array, i));
            if (less(At(array, base), At(array, i)))
                Swap(At(array, base), At(array, i));
            if (less(At(array, j), At(array, base)))
                Swap(At(array, j), At(array, base));
            for (;;) {
                do
                    ++i;
                while (less(At(array, i), At(array, base)));
                do
                    --j;
                while (less(At(array, base), At(array, j)));
                if (i > j)
                    break;
                Swap(At(array, i), At(array, j));
            }
            Swap(At(array, base), At(array, j));
            // push the larger part, keep sorting the smaller one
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
            long long j = base;
            for (long long i = base + 1; i < limit; j = i, ++i) {
                for (; less(At(array, j + 1), At(array, j)); --j) {
                    Swap(At(array, j + 1), At(array, j));
                    if (j == base)
                        break;
                }
            }
            if (top <= stack)
                break;
            top -= 2;
            base = top[0];
            limit = top[1];
        }
    }
}
