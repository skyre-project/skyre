// name: BSResource_FreeBlock  // src: GUESS (confidence: medium) (frees the block via MemoryManager::Deallocate under a temporary TLS tag, with lazy one-time init)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_14042c720(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
