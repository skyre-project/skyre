// mem_tag_rwlock_pair_guards.h -- shared helpers for bsa23 reconstructions (anonymous namespace).
#pragma once
#include <intrin.h>
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
extern "C" void  BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void  BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void  BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void  BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
// recursive-lock RAII (ce32d0 lock / ce3520 unlock; pointer kept for null-check on release)
struct LockA {
  void* p;
  __forceinline LockA(void* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
  __forceinline ~LockA() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
struct LockB {
  void* p;
  __forceinline LockB(void* q) : p(q) { BSReadWriteLock_LockForRead(q); }
  __forceinline ~LockB() { if (p) BSReadWriteLock_UnlockForRead(p); }
};
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
}
