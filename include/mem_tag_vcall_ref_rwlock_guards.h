// mem_tag_vcall_ref_rwlock_guards.h -- helpers shared by bsa22 reconstructions.
#pragma once
#include "slots.h"
#include <intrin.h>
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)
namespace {
// virtual call helper: object's vtable slot at byte offset 'off'
#define VSLOT(o, off) (*(void***)(o))[(off) / 8]
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
// intrusive smart-pointer release: refcount at p+0x28 (low 10 bits = count), release vfunc [1] of vtable at p+0x20
struct RefGuard {
  char* p;
  __forceinline RefGuard(char* q) { p = q; }
  __forceinline ~RefGuard() {
    if (p) {
      char* b = p + 0x20;
      if (((_InterlockedExchangeAdd((long*)(b + 8), -1) - 1) & 0x3ff) == 0) ((void(*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
    }
  }
};
// extra-data-list lock (list+0x18): acquire sub_140ce32d0, release sub_140ce3520
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
struct ListLock {
  void* p;
  __forceinline ListLock(void* q) { p = q; BSReadWriteLock_LockForWrite(q); }
  __forceinline ~ListLock() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
struct ListLock2 {
  void* p;
  __forceinline ListLock2(void* q) { p = q; BSReadWriteLock_LockForRead(q); }
  __forceinline ~ListLock2() { if (p) BSReadWriteLock_UnlockForRead(p); }
};
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
