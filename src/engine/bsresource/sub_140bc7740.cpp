// name: BSResource_FreeBlockTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, once-inits MemoryManager, then calls Deallocate on the block)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140bc7740(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
