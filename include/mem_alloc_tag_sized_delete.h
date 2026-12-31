// mem_alloc_tag_sized_delete.h -- helpers shared by the bsr18 reconstructions.
#pragma once
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <stddef.h>

extern "C" void  operator_delete_sized(void* p, unsigned int bytes);  // 1415a743c: sized delete


namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
}
