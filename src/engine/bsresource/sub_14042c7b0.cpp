// name: MemoryManager::DeallocateWithTag  // src: GUESS (confidence: low) (sets TLS alloc tag 0xC, once-inits MM, then calls Deallocatep, false)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_14042c7b0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
