// mem_tag_scope_field64.h -- helpers shared by the core12 (shared-core campaign) reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

// Module-TLS alloc-tag word (retail secrel +0x768); canonical shared name.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// Module-TLS byte at +0x5d8.
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
struct TagScope {
  unsigned saved;
  __forceinline explicit TagScope(unsigned v) { saved = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};
}
#define F64(p, off) (*(void**)((char*)(p) + (off)))
