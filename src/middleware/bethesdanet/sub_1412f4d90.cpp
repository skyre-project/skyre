// name: std::allocator<0x38>::deallocate  // src: GUESS (confidence: high) (std::allocator<T(0x38)>::deallocate(ptr, count): undo over-aligned header, then free)
// sub_1412f4d90: std::allocator<T(0x38)>::deallocate(ptr, count): undo over-aligned header, then free
#include "msvc_std.h"

extern "C" void sub_1412f4d90(long long allocator /* src: GUESS (low) */, void* ptr, unsigned long long count) {
    unsigned long long bytes = 0x38ULL * count;
    void* block = ptr;
    msvc::Deallocate((void*)block, bytes);
}
