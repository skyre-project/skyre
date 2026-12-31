// name: MemoryManager_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS tag 0xC, lazy-inits MM singleton, then calls MemoryManager::Deallocate on the block)
// sub_140fd7cb0: sets TLS tag 0xC, lazy-inits MM singleton, calls sub_140cde6a0(mm,p,false), restores tag.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140fd7cb0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd7cb0_mem;



// Frees a block through the memory manager (MemoryManager::Deallocate) under tag 0xC.
extern "C" void sub_140fd7cb0(Opaque_140fd7cb0_mem* mem /* src: GUESS (medium) */) {
    AutoMemContext t(MC_FILE_RESOURCE);  // src: GUESS (low)
    // Lazily initialise the MM singleton on first use.
    MemoryManager::Instance().Deallocate(mem, false);
}
