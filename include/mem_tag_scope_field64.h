// mem_tag_scope_field64.h -- helpers shared by the core12 (shared-core campaign) reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>
#include <intrin.h>


// Module-TLS alloc-tag word (retail secrel +0x768); canonical shared name.
extern "C" __declspec(thread) unsigned tls_memContext;
// Module-TLS byte at +0x5d8.
extern "C" __declspec(thread) unsigned char tls_saveLoad;

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
struct TagScope {
  unsigned saved;
  __forceinline explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = saved; }
};
}
#define F64(p, off) (*(void**)((char*)(p) + (off)))
