// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (wraps MemoryManager::Deallocatep unaligned, under a TLS allocation-tag scope)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_1405136a0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
