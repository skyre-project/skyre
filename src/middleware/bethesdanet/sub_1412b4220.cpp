// name: std::allocator<0x30>::deallocate_1412b4220  // src: GUESS (confidence: high) (sized deallocate (element size 0x30); large blocks (>= 0x1000 bytes) step back to the stored base pointer (bytes += 0x27 padding))
// sub_1412b4220: cloned from sub_14128a8c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412b4220: sized deallocate (element size 0x30); large blocks (>= 0x1000 bytes) step back to the stored base
// pointer (bytes += 0x27 padding), then tail-call the free routine with (ptr, bytes).
#include "msvc_std.h"

extern "C" void sub_1412b4220(void* unused, char* block, unsigned long long count) {
    unsigned long long bytes = 0x30 * count;
    msvc::Deallocate((void*)block, bytes);
}
