// name: UninitializedCopyRange_0x760  // src: GUESS (confidence: medium) (copies each 0x760-byte element via allocator callee into raw dest, rolls back on unwind)
// sub_1413ceb90: uninitialized range copy of 0x760-byte elements with allocator backout guard
#include <stdint.h>

// Opaque_1413ceb90_al: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413ceb90_al;

extern "C" void std_allocator_construct_cec10(void* al, void* dst, const void* src);  // 1413cec10

namespace {
struct Elem760 {
    char pad[0x760];
};

struct Backout {
    Elem760* first;
    Elem760* last;
    void* al;

    __forceinline Backout(Elem760* d, void* a) : first(d), last(d), al(a) {}
    __forceinline ~Backout() {
        while (first != last) {
            ++first;
        }
    }
    __forceinline void push(const Elem760* src) {
        std_allocator_construct_cec10(al, last, src);
        ++last;
    }
    __forceinline Elem760* release() {
        first = last;
        return last;
    }
};
}  // namespace

extern "C" Elem760* sub_1413ceb90(const Elem760* first, const Elem760* last, Elem760* dest, Opaque_1413ceb90_al* al) {
    Backout b(dest, (void*)al);
    for (; first != last; ++first) {
        b.push(first);
    }
    return b.release();
}
