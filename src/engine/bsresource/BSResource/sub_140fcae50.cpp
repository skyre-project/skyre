// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (frees a block via MemoryManager::Deallocate under a temporary TLS alloc tag, so it is a free wrapper)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140fcae50(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
