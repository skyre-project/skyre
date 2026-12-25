// core6_common.h -- helpers shared by the core3 (shared-core campaign) reconstructions.
#pragma once

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
__forceinline void MMFree(void* p) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
}

// ---- core7 additions ----
// Module-TLS alloc-tag word (retail secrel +0x768); defined selectany so every core7 TU shares one slot.
extern "C" __declspec(thread) unsigned core7_tlsAllocTag;
namespace {
struct TagScope7 {
    unsigned saved;
    __forceinline explicit TagScope7(unsigned v) { saved = core7_tlsAllocTag; core7_tlsAllocTag = v; }
    __forceinline ~TagScope7() { core7_tlsAllocTag = saved; }
};
}
