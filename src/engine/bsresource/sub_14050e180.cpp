// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, lazy-inits the MM guard, then calls MemoryManager::Deallocatep, false)
// sub_14050e180: save TLS tag (+0x768), set 0xC, lazy-init MM guard, call sub_140cde6a0(mm,p,false), restore tag.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14050e180_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050e180_p;



extern "C" void sub_14050e180(Opaque_14050e180_p* p) {
    AutoMemContext s(MC_FILE_RESOURCE);
    MemoryManager::Instance().Deallocate(p, false);
}
