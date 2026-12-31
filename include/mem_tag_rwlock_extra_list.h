// mem_tag_rwlock_extra_list.h -- helpers shared by the bsa20 reconstructions.
#pragma once
#include "types/MemoryManager.h"
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* BaseExtraList_GetExtraByType(void*, int);  // 14017e840
extern "C" void ExtraDataList_Add(void*, void*);  // 14017e0e0
extern "C" void BaseExtraList_RemoveExtraByType(void*, int);  // 14017f8b0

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
// extra-data-list lock (list+0x18): acquire sub_140ce32d0, release sub_140ce3520
struct ListLock {
  void* p;
  __forceinline ListLock(void* q) { p = q; BSReadWriteLock_LockForWrite(q); }
  __forceinline ~ListLock() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
