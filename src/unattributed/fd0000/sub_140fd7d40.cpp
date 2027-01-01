// name: MemoryManager::DeallocateTagged  // src: GUESS (confidence: medium) (sets a TLS tag word, runs once-init, calls MemoryManager::Deallocate with the pointer, restores tag)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140fd7d40(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
