// mem_ref_release_rwlock_read_spin.h -- helpers shared by the bsa5 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
// intrusive release of a secondary-base refcounted object: rc at obj+0x28 (masked 0x3ff), last ref ->
// (*(obj+0x20))->vfunc[1](obj+0x20)
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
extern "C" void BSReadWriteLock_LockForRead(void* lk);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);  // 140ce3510
// lock object guard: ctor sub_140ce3250 / dtor sub_140ce3510 (null-checked in retail)
struct LockGuard {
  void* lk;
  explicit LockGuard(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
  ~LockGuard() { if (lk) BSReadWriteLock_UnlockForRead(lk); }
};
extern "C" void BSRecursiveLock_Lock(void* lock, int a);  // 1401b4d80
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
// recursive spin lock {owner tid @+0, count @+4}: enter = sub_1401b4d80(lock,0); leave is inlined
struct LockLeave {
  volatile unsigned* lock;
  explicit LockLeave(void* l) : lock((volatile unsigned*)l) { BSRecursiveLock_Lock(l, 0); }
  ~LockLeave() {
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
      if (lock[1] == 1) {
        lock[0] = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
      } else {
        _InterlockedDecrement((volatile long*)&lock[1]);
      }
    }
  }
};
struct RefGuard {
  void* p;
  RefGuard() : p(0) {}
  ~RefGuard() { RelRef(p); }
};
}
