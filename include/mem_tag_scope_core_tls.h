// core6_common.h -- helpers shared by the core3 (shared-core campaign) reconstructions.
#pragma once
#include "types/MemoryManager.h"

// MemoryManager singleton + lazy once-init guard.

namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
}
__forceinline void MMFree(void* p) {
    MemoryManager::Instance().Deallocate(p, 0);
}
}

// ---- core7 additions ----
// Module-TLS alloc-tag word (retail secrel +0x768); defined selectany so every core7 TU shares one slot.
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope7 {
    unsigned saved;
    __forceinline explicit TagScope7(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    __forceinline ~TagScope7() { tls_memContext = saved; }
};
}
