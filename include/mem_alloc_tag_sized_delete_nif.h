// mem_alloc_tag_sized_delete_nif.h -- helpers shared by the nif4 reconstructions.
#pragma once
#include <stddef.h>

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  operator_delete_sized(void*, unsigned int);  // 1415a743c: sized free

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // TLS +0x768 allocation tag

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
struct TagScope {
  unsigned old;
  TagScope(unsigned t) { old = core1_tlsAllocTag; core1_tlsAllocTag = t; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}
