// name: BSResource_FreeWithTag  // src: GUESS (confidence: medium) (sets TLS tag 0xC, once-inits MM, then calls MemoryManager::Deallocate on p)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_14050e0f0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
