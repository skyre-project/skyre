// mem_tag_scope_local_tls.h -- helpers shared by the core2 (shared-core campaign) reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>

// Per-thread allocation-tag dword (module .tls secrel 0x768 in retail).
extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    ~TagScope() { tls_memContext = saved; }
};
}

// MemoryManager singleton + lazy once-init guard.

static __forceinline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
    MemoryManager::Instance().Deallocate(p, 0);
}
