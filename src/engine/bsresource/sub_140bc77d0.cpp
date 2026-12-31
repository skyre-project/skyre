// name: BSResource_FreeTagged  // src: GUESS (confidence: medium) (TLS-tagged scope guard wraps a single MemoryManager::Deallocate call on the global mm, with a once-i)
// sub_140bc77d0: TLS-tagged scope guard (tag=0xC) around the once-init + alloc call on the global mm object.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140bc77d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc77d0_mem;

extern "C" unsigned int DAT_14369a278;


extern "C" void sub_140bc77d0(Opaque_140bc77d0_mem* mem /* src: GUESS (medium) */) {
    unsigned int* slot = &tls_memContext;  // src: GUESS (medium) (per-thread tag slot)
    AutoMemContext tagGuard(MC_FILE_RESOURCE);  // src: GUESS (high) (RAII restore of previous tag on scope exit)
    // sub_140cde6a0 = MemoryManager::Deallocate
    MemoryManager::Instance().Deallocate(mem, false);
}
