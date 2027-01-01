// name: MemoryManager_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, ensures MM init, then calls Deallocateblock)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_141175f80(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
