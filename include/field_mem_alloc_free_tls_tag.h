// field_mem_alloc_free_tls_tag.h -- helpers shared by the bsa4 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

// MemoryManager singleton + lazy once-init guard.

// raw field access at a byte offset (retail layouts are reconstructed from the disassembly)
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" __declspec(thread) unsigned tls_memContext;  // +0x768

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
}
