// name: BSResourceFreeTagged  // src: GUESS (confidence: medium) (sets a TLS tag to 0xC, calls MemoryManager::Deallocate on p, restores tag)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140507b30(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
