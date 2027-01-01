// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (TLS-tagged scope guard wraps a single MemoryManager::Deallocate call on the global mm, with a once-i)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140bc77d0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
