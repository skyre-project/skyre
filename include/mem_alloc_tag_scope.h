// mem_alloc_tag_scope.h -- helpers shared by the nif5 reconstructions (allocator + alloc-tag scope).
#pragma once
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <stddef.h>


namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
}
