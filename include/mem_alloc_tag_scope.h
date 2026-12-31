// mem_alloc_tag_scope.h -- helpers shared by the nif5 reconstructions (allocator + alloc-tag scope).
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

extern "C" __declspec(thread) unsigned tls_memContext;             // module-TLS +0x768

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  ~TagScope() { tls_memContext = old; }
};
}
