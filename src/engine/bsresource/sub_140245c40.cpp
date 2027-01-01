// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS allocation tag 0xC, lazy-inits MM, calls MemoryManager::Deallocate on block)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140245c40(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
