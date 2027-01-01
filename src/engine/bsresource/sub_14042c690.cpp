// name: BSResource::FreeBlock  // src: GUESS (confidence: low) (sets TLS tag 0xC, runs once-init, then calls MemoryManager::Deallocate on the block)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_14042c690(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
