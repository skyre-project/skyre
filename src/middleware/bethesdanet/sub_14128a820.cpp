// name: std::allocator<0x178>::deallocate  // src: GUESS (confidence: high) (allocator deallocate for an array of 0x178-byte elements (a1 = allocator, a2 = block, a3 = count). Over-aligned)
// sub_14128a820: allocator deallocate for an array of 0x178-byte elements (a1 = allocator, a2 = block, a3 = count).
// Over-aligned (>= 0x1000 byte) blocks keep their raw pointer in the slot just before the block.
#include <stdint.h>
#include "msvc_std.h"

static inline void dealloc(void* p, uint64_t bytes) {
    msvc::Deallocate((void*)p, bytes);
}

extern "C" void sub_14128a820(void* a1, void* buf /* src: GUESS (low) */, uint64_t elemCount /* src: GUESS (medium) */) {
    dealloc(buf, 0x178 * elemCount);
}
