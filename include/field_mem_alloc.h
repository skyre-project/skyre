// field_mem_alloc.h -- helpers shared by the bsr2 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <stddef.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// MemoryManager singleton + lazy once-init guard.

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
}
