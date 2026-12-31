// name: std::allocator<0x78>::deallocate  // src: GUESS (confidence: high) (size-class guard for 0x78-byte elements; large blocks carry a back-pointer header at p-8)
// sub_1412f4d50: size-class guard for 0x78-byte elements; large blocks carry a back-pointer header at p-8.
#include "msvc_std.h"

extern "C" void sub_1412f4d50(long long allocator /* src: GUESS (medium) */, unsigned long long block /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    unsigned long long p = block;
    unsigned long long bytes = capacity * 0x78;
    msvc::Deallocate((void*)block, bytes);
}
