// name: BSResource::FreeBlock  // src: GUESS (confidence: low) (sets TLS tag 0xC, runs once-init, then calls MemoryManager::Deallocate on the block)
// sub_14042c690: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042c690: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/Struct_14042a500.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


// Deallocates the block through the MemoryManager (sub_140cde6a0 = MemoryManager::Deallocate).
extern "C" void sub_14042c690(Struct_14042a500* block /* src: GUESS (low) */) {
    AutoMemContext s(MC_FILE_RESOURCE);
    // One-time MemoryManager init; sentinel value 2 means it has already run.
    MemoryManager::Instance().Deallocate(block, false);
}
