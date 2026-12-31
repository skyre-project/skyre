// mem_alloc_free_tag_sized_delete.h -- shared helpers for bsa21 reconstructions (anonymous namespace).
#pragma once
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" void  operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
static __forceinline void* MMAlloc21(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree21(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
}
