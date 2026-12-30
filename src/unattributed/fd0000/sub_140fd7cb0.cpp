// name: MemoryManager_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS tag 0xC, lazy-inits MM singleton, then calls MemoryManager::Deallocate on the block)
// sub_140fd7cb0: sets TLS tag 0xC, lazy-inits MM singleton, calls sub_140cde6a0(mm,p,false), restores tag.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140fd7cb0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd7cb0_mem;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = tls_memContext;
        tls_memContext = 0xC;
    }
    ~TagScope() { tls_memContext = old; }
};
}

// Frees a block through the memory manager (MemoryManager::Deallocate) under tag 0xC.
extern "C" void sub_140fd7cb0(Opaque_140fd7cb0_mem* mem /* src: GUESS (medium) */) {
    TagScope t;  // src: GUESS (low)
    // Lazily initialise the MM singleton on first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mem, false);
}
