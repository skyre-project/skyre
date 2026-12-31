// pex8_common.h -- shared helpers for the pex8 (compiled-Papyrus loader closure) reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" void  BSFixedString_Release(void*);  // 140eb1100: ~BSFixedString
extern "C" void  BSFixedString_ctor_b1040(void*, void*);  // 140eb1040: BSFixedString copy-construct (dst, src)
extern "C" void  BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0: BSFixedString assign (dst, src)
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0: empty BSFixedString singleton
extern "C" void  ScrapHeap_Deallocate(void*, void*);  // 140cdfc60: heap free (heap, ptr)
extern "C" __declspec(thread) unsigned tls_memContext;   // module TLS +0x768
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
static __forceinline void* MMHeap() {
  return MemoryManager::Instance().GetThreadScrapHeap(0);
}
}
