// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS allocation tag 0xC, lazy-inits MM, calls MemoryManager::Deallocate on block)
// sub_140245c40: set TLS tag 0xC, lazy-init MM singleton, call allocator, restore tag.
#include "mem_context.h"
#include "mem_context.h"
#include "types/Struct_140244ea0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;

extern "C" void sub_140245c40(Struct_140244ea0* block /* src: GUESS (medium) */) {
    AutoMemContext g(MC_FILE_RESOURCE);  // src: GUESS (medium) RAII restore of allocation tag
    MemoryManager::Instance().Deallocate(block, false);  // MemoryManager::Deallocate
}
