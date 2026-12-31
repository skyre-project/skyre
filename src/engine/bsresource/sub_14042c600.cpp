// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded init, then calls Deallocateblock, false)
// sub_14042c600: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042c600: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/Struct_14042a470.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_14042c600(Struct_14042a470* block /* src: GUESS (medium) */) {
    AutoMemContext s(MC_FILE_RESOURCE);  // RAII: restores the previous alloc tag on exit
    MemoryManager::Instance().Deallocate(block, false);
}
