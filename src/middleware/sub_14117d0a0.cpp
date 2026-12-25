// name: GHeapRoot::FreeSysDirect  // src: GUESS (confidence: high) (gives a block of rounded size back to the source allocator and corrects the used space, inside the root's lock)
// Gives back a block that came from the system directly.
#include "gfx_heap.h"

extern "C" void sub_14117d0a0(gheap::Root* self, void* memory, size_t size) {
    gheap::FreeSysDirect(self, memory, size);
}
