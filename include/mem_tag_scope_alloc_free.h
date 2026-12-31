// mem_tag_scope_alloc_free.h -- shared helpers for bsa19 reconstructions (anonymous namespace).
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
}
namespace {
static __forceinline void* MMAlloc19(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree19(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
}
