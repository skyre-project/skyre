// name: std::allocator<0x150>::deallocate  // src: GUESS (confidence: high) (std::allocator<T(0x150)>::deallocate(ptr, count))
// sub_14128a7d0: std::allocator<T(0x150)>::deallocate(ptr, count)
#include "msvc_std.h"

extern "C" void sub_14128a7d0(long long allocator /* src: GUESS (medium) */, void* ptr, unsigned long long count) {
    unsigned long long bytes = 0x150ULL * count;
    void* block = ptr;
    msvc::Deallocate((void*)block, bytes);
}
