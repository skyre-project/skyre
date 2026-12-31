// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (wraps MemoryManager::Deallocatep unaligned, under a TLS allocation-tag scope)
// TLS tag-scope wrapper (sets TLS+0x768 to 0xC around a memory-manager alloc call).
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1405136a0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405136a0_mem;

extern "C" unsigned int DAT_14369a278;

extern "C" void sub_1405136a0(Opaque_1405136a0_mem* mem /* src: GUESS (medium) */) {
    AutoMemContext g(MC_FILE_RESOURCE);  // src: GUESS (medium)
    // MemoryManager::Deallocate(mem), unaligned
    MemoryManager::Instance().Deallocate(mem, 0);
}
