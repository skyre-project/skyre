// mem_tag_rwlock_pair_guards.h -- shared helpers for bsa23 reconstructions (anonymous namespace).
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768
extern "C" void  BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void  BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void  BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void  BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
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
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
}
