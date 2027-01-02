// name: hkLifoAllocator::bufAlloc  // src: LE_MAP (?bufAlloc@hkLifoAllocator@@ in matching code, , matched by vtable slot 0x3; FO4 agrees)
// sub_140aa3040: allocates a buffer from the stack-like (LIFO) allocator: rounds the request up to 16 bytes (and
// reports the rounded size back), takes it from the current slab when it fits, else goes the slow way.
// Virtual (slot 3 of hkLifoAllocator, vtable 1419ba310; hkMemoryAllocator::bufAlloc); every Havok step uses the
// thread's LIFO allocator for temporary buffers, so physics and animation reach it all the time.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "types/hkLifoAllocator.h"

namespace {
int RoundUp16(int bytes) { return (bytes + 15) & ~15; }
}  // namespace

// hkLifoAllocator::allocateFromNewSlab (slow path)
extern "C" void* hkLifoAllocator_allocateFromNewSlab(hkLifoAllocator* self, int bytes);  // 140aa31a0

extern "C" void* sub_140aa3040(hkLifoAllocator* self, int* requestedBytes) {
    int bytes = RoundUp16(*requestedBytes);
    *requestedBytes = bytes;
    bytes = RoundUp16(bytes);
    char* block = static_cast<char*>(self->cur);
    char* blockEnd = block + bytes;
    if (bytes > self->slabSize || blockEnd > static_cast<char*>(self->end))
        return hkLifoAllocator_allocateFromNewSlab(self, bytes);
    self->cur = blockEnd;
    return block;
}
