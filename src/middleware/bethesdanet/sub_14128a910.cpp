// name: std::allocator::deallocate_14128a910  // src: GUESS (confidence: high) (size-class checked forwarder; validates header for large blocks, then tail-calls sub_1415a743c(ptr, size))
// sub_14128a910: size-class checked forwarder; validates header for large blocks, then tail-calls sub_1415a743c(ptr, size).
#include "msvc_std.h"

extern "C" void sub_14128a910(unsigned long long unusedArg /* src: GUESS (low) */, unsigned long long block /* src: GUESS (medium) */, unsigned long long capacity /* src: GUESS (medium) */) {
    unsigned long long n = capacity << 6;
    msvc::Deallocate((void*)block, n);
}
