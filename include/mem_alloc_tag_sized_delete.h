// mem_alloc_tag_sized_delete.h -- helpers shared by the bsr18 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

extern "C" void  operator_delete_sized(void* p, unsigned int bytes);  // 1415a743c: sized delete

extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
}
