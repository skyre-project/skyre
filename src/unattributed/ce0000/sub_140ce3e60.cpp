// name: DefaultAllocator::Allocate  // src: GUESS (confidence: medium) (lazy-inits global memory manager, then tail-calls MemoryManager allocate with size; self unused)
// sub_140ce3e60 -- allocator-interface Allocate(self, size): lazy MM init, tail-call MM::Allocate(mm,size,0,0).
#include "types/Struct_14021fd70.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_140ce3e60(Struct_14021fd70* self /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */) {
    // Lazily initialise the memory manager on first use (state 2 means ready).
    return MemoryManager::Instance().Allocate(size, 0, 0);
}
