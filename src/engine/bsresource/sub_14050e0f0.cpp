// name: BSResource_FreeWithTag  // src: GUESS (confidence: medium) (sets TLS tag 0xC, once-inits MM, then calls MemoryManager::Deallocate on p)
// sub_14050e0f0: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14050e0f0: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/Struct_14050d1c0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_14050e0f0(Struct_14050d1c0* p /* src: GUESS (medium) passed straight through to sub_140cde6a0 */) {
    AutoMemContext tagScope(MC_FILE_RESOURCE);  // src: GUESS (high) RAII guard that restores the previous TLS tag
    MemoryManager::Instance().Deallocate(p, false);
}
