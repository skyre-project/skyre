// name: std::allocator<char>::deallocate  // src: GUESS (confidence: high) (MSVC <xmemory>: large blocks carry the allocator's address in front)
// Frees a block of `bytes` bytes that a std container allocated.
#include "msvc_std.h"

extern "C" void sub_14010d430(void* /*allocator*/, void* block, size_t bytes) {
    msvc::Deallocate(block, bytes);
}
