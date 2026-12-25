// name: MemoryManager::DeallocateTagged  // src: GUESS (confidence: medium) (sets a per-thread tag word to 0xC, lazy-inits the allocator, calls Deallocate, restores the tag)
// sub_140245cd0: sets TLS tag word to 0xC around a lazy-init guarded MM allocator call (sub_140cde6a0), restores it after.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140245cd0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140245cd0_p;

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140245cd0(Opaque_140245cd0_p* p /* src: GUESS (medium) */) {
    try {
        unsigned int idx = g_tls_index;  // src: GUESS (medium) TLS slot index
        int* slot = (int*)(*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);  // src: GUESS (medium) per-thread tag word
        int old = *slot;  // src: GUESS (high) saved tag to restore
        *slot = 0xC;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy one-time init of the allocator
        MemoryManager_Instance_cbuffer.Deallocate(p, false);  // MemoryManager::Deallocate
        *slot = old;
    } catch (...) {
        throw;
    }
}
