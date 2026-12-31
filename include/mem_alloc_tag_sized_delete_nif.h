// mem_alloc_tag_sized_delete_nif.h -- helpers shared by the nif4 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

// MemoryManager singleton + lazy once-init guard.
extern "C" void  operator_delete_sized(void*, unsigned int);  // 1415a743c: sized free

extern "C" __declspec(thread) unsigned tls_memContext;  // TLS +0x768 allocation tag

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
struct TagScope {
  unsigned old;
  TagScope(unsigned t) { old = tls_memContext; tls_memContext = t; }
  ~TagScope() { tls_memContext = old; }
};
}
