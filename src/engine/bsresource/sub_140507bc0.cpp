// name: BSResource::DeallocateWithMode  // src: GUESS (confidence: low) (sets TLS slot 0xC around MemoryManager::Deallocate)
// Frees a block with the memory context MC_FILE_RESOURCE.
#include "mem_context.h"
#include "types/MemoryManager.h"

extern "C" void sub_140507bc0(void* block) throw(...) {
    AutoMemContext context(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
