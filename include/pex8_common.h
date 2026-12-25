// pex8_common.h -- shared helpers for the pex8 (compiled-Papyrus loader closure) reconstructions.
#pragma once
#include <intrin.h>
extern "C" void  BSFixedString_Release(void*);  // 140eb1100: ~BSFixedString
extern "C" void  BSFixedString_ctor_b1040(void*, void*);  // 140eb1040: BSFixedString copy-construct (dst, src)
extern "C" void  BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0: BSFixedString assign (dst, src)
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0: empty BSFixedString singleton
extern "C" void  ScrapHeap_Deallocate(void*, void*);  // 140cdfc60: heap free (heap, ptr)
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MemoryManager lazy init
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void*, int);  // 140cdd7e0: MemoryManager: get heap
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int   DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
static __forceinline void* MMHeap() {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_GetThreadScrapHeap_dd7e0(&DAT_14369a810, 0);
}
}
