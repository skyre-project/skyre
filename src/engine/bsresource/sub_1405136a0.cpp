// name: BSResource_Deallocate  // src: GUESS (confidence: medium) (wraps MemoryManager::Deallocatep unaligned, under a TLS allocation-tag scope)
// TLS tag-scope wrapper (sets TLS+0x768 to 0xC around a memory-manager alloc call).
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1405136a0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405136a0_mem;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    __forceinline TagScope() {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0xC;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" void sub_1405136a0(Opaque_1405136a0_mem* mem /* src: GUESS (medium) */) {
    TagScope g;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mem), unaligned
    MemoryManager_Instance_cbuffer.Deallocate(mem, 0);
}
