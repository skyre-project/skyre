// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded MM init, then calls MemoryManager::Deallocate on p)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140fcadc0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
