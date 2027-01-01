// name: MemoryManager_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS tag 0xC, lazy-inits MM singleton, then calls MemoryManager::Deallocate on the block)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140fd7cb0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
