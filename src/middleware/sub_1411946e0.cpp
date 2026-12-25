// name: GHeapAllocEngine::allocBitSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920, 3 matched callees agree; declared void * GHeapAllocEngine::allocBitSet(unsigned __int64,unsigned __int64))
// Gives a block out of the segments with bit sets; makes a new segment if there is no room.
#include "gfx_heap_engine.h"

extern "C" void* sub_1411946e0(gheap::AllocEngine* self, size_t size, size_t alignSize) {
    return gheap::AllocBitSet(self, size, alignSize);
}
