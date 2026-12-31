// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded MM init, then calls MemoryManager::Deallocate on p)
// sub_140fcadc0: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fcadc0: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "mem_context.h"
#include "types/Struct_140fca3b0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_140fcadc0(Struct_140fca3b0* p /* src: GUESS (low) */) {
    AutoMemContext s(MC_FILE_RESOURCE);  // src: GUESS (medium)
    MemoryManager::Instance().Deallocate(p, false);
}
