// name: BSResource_DeallocateWithTag  // src: GUESS (confidence: low) (sets TLS alloc tag 0xC, runs once-guarded init, then calls MemoryManager::Deallocate on the block)
// sub_14051ee10: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14051ee10: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14051ee10_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051ee10_block;


extern "C" void sub_14051ee10(Opaque_14051ee10_block* block /* src: GUESS (low) */) {
    AutoMemContext s(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(block, false);
}
