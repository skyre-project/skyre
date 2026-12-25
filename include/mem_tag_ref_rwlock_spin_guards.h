// mem_tag_ref_rwlock_spin_guards.h -- helpers shared by the bsa16 reconstructions.
#pragma once
#include "slots.h"
#include <stddef.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// ---- scoped recursive lock (sub_140199fa0 acquires; dtor mirrors retail's inlined release) and refcount holder
#include <intrin.h>
extern "C" void BSAutoLock_BSSpinLock_ctor(void* outLock, void* lockAddr);  // 140199fa0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct LockGuard {
  unsigned* lock;
  __forceinline LockGuard() {}
  __forceinline LockGuard(void* a) { BSAutoLock_BSSpinLock_ctor(&lock, a); }
  __forceinline ~LockGuard() {
    unsigned* l = lock;
    if (l) {
      _mm_lfence();
      if (l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
        } else {
          _InterlockedDecrement((volatile long*)&l[1]);
        }
      }
    }
  }
};
// intrusive ref holder: refcount at +8, virtual deleting dtor at vtbl[0]
struct RefHolder {
  char* p;
  __forceinline RefHolder() : p(0) {}
  __forceinline ~RefHolder() {
    char* q = p;
    if (q) {
      if (_InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)q)->DeletingDtor)(q, 1);
    }
  }
};
}

namespace {
// intrusive refcount helpers (rc at +8, vfn[0](p,1) = deleting dtor)
static __forceinline void RefAcquire(char* p) { if (p) _InterlockedIncrement((volatile long*)(p + 8)); }
static __forceinline void RefRelease(char* p) {
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)p)->DeletingDtor)(p, 1);
  }
}
}

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
namespace {
// scoped lock with a null-checked release (retail tests the pointer before unlocking)
struct ScopedLock {
  void* l;
  __forceinline ScopedLock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
  __forceinline ~ScopedLock() { if (l) BSReadWriteLock_UnlockForWrite(l); }
};
}

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
namespace {
// shared-lock scope (acquire sub_140ce3250 / release sub_140ce3510, null-checked release)
struct RLock {
  void* l;
  __forceinline RLock(void* p) : l(p) { BSReadWriteLock_LockForRead(p); }
  __forceinline ~RLock() { if (l) BSReadWriteLock_UnlockForRead(l); }
};
// release of a ref-counted object whose count lives at obj+0x28 and whose sub-object at obj+0x20 has the deleter at vfn[1]
#define EHCALL(x) try { x; } catch (...) { throw; }
// needs types/BSHandleRefObject.h where it is used; class: GUESS (confidence: medium) (read, not recorded)
#define RELEASE_OBJ20(OBJ)   do {     char* o_ = (OBJ);     if (o_ != 0) {       char* sub_ = o_ + 0x20;       long nv_ = _InterlockedExchangeAdd((volatile long*)(sub_ + 8), -1) - 1;       if ((nv_ & 0x3ff) == 0) { EHCALL(((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub_)->DeleteThis)(sub_)); }     }   } while (0)
}
