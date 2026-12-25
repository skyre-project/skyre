// name: __std_swap_ranges_trivially_swappable_noalias  // src: GUESS (confidence: high) (the runtime's exchange of two ranges, in blocks of 32, 16, 8 bytes and 1 byte)
// Exchanges the contents of two ranges that do not overlap.
#include <stdint.h>

namespace {
template <class T>
__forceinline void SwapWhilePossible(char*& a, char* end, char*& b) {
    for (; (size_t)(end - a) >= sizeof(T); a += sizeof(T), b += sizeof(T)) {
        const T kept = *(T*)a;
        *(T*)a = *(T*)b;
        *(T*)b = kept;
    }
}
}

extern "C" void sub_1415a7318(char* first, char* last, char* other) {
    if (first > last)
        return;
    SwapWhilePossible<uint64_t>(first, last, other);
    SwapWhilePossible<char>(first, last, other);
}
