// mem_tag_scope_local_tls.h -- helpers shared by the core2 (shared-core campaign) reconstructions.
#pragma once
#include <intrin.h>

// Per-thread allocation-tag dword (module .tls secrel 0x768 in retail).
extern "C" __declspec(thread) unsigned core2_tlsAllocTag;

namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = core2_tlsAllocTag; core2_tlsAllocTag = v; }
    ~TagScope() { core2_tlsAllocTag = saved; }
};
}

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

static __forceinline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
