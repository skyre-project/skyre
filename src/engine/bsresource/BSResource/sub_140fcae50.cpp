// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (frees a block via MemoryManager::Deallocate under a temporary TLS alloc tag, so it is a free wrapper)
// sub_140fcae50: TLS-tagged allocation wrapper; sets tag 0xC around a once-init + sub_140cde6a0 call, restores tag.
#include "mem_context.h"
#include "types/Struct_140fca5c0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names



extern "C" void sub_140fcae50(Struct_140fca5c0* block /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_FILE_RESOURCE);  // src: GUESS (low) (RAII guard that restores the previous TLS tag)
    // one-time init of the memory manager before first use
    // MemoryManager::Deallocate
    MemoryManager::Instance().Deallocate(block, false);
}
