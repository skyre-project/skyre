// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, lazy-inits the MM guard, then calls MemoryManager::Deallocatep, false)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_14050e180(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
