// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (frees a block via MemoryManager::Deallocate under a temporary TLS alloc tag, so it is a free wrapper)
// sub_140fcae50: TLS-tagged allocation wrapper; sets tag 0xC around a once-init + sub_140cde6a0 call, restores tag.
#include "types/Struct_140fca5c0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" __declspec(thread) unsigned g_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(g_tlsAllocTag) { g_tlsAllocTag = v; }
    ~TagScope() { g_tlsAllocTag = old; }
};
}

extern "C" void sub_140fcae50(Struct_140fca5c0* block /* src: GUESS (medium) */) {
    TagScope tag(0xC);  // src: GUESS (low) (RAII guard that restores the previous TLS tag)
    // one-time init of the memory manager before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
