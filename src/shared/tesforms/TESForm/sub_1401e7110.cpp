// name: FreeStaticMemoryBlock  // src: GUESS (confidence: low) (frees global block via MemoryManager::Deallocate, zeroes the global, restores TLS tag)
// Saves TLS tag word, sets 0x65, lazily inits a global once-guard, calls the MM helper, clears the global, restores the tag.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1401e7110_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e7110_block;

extern "C" void* DAT_1421a3c68;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
extern "C" __declspec(thread) int core1_tlsAllocTag;  // module TLS +0x768
}

extern "C" void sub_1401e7110() {
    try {
        int* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        int savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x65;
        Opaque_1401e7110_block* block = (Opaque_1401e7110_block*)g_FreeStaticMemoryBlock_ptr;  // src: GUESS (low)
        // Lazily initialise the MM once-guard before first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        // Clear the global so the block is not freed twice.
        g_FreeStaticMemoryBlock_ptr = 0;
        // Restore the caller's TLS tag.
        *tlsTag = savedTag;
    } catch (...) {
        throw;
    }
}
