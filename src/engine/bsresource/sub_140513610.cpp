// name: BSResource_Free  // src: GUESS (confidence: low) (sets TLS alloc tag 0xC, lazy-inits MM, then calls MemoryManager::Deallocate on block)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140513610(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
