// name: FreeTaggedBlock  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded init, then calls MemoryManager::Deallocate on the block)
// sub_14051ed80: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/Struct_14051e0f0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_14051ed80(Struct_14051e0f0* block /* src: GUESS (medium) */) {
    // RAII: restores the previous alloc tag when the function returns
    AutoMemContext tagScope(MC_FILE_RESOURCE);  // src: GUESS (high)
    MemoryManager::Instance().Deallocate(block, false);
}
