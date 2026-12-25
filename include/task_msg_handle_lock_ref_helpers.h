// task_msg_handle_lock_ref_helpers.h -- helpers shared by the bsa39 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, bool);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;        // module TLS +0x768
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;      // module TLS +0x5d8

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
}

#include <intrin.h>
namespace {
// intrusive refcount (count at +8, vtbl[0](p,1) = destroy) holder
struct RefP8 {
  void* p;
  __forceinline RefP8() : p(0) {}
  __forceinline ~RefP8() {
    void* o = p;
    if (o) {
      if (_InterlockedExchangeAdd(&((CountedObject*)o)->refCount, -1) == 1)
        ((void (*)(void *, int))(*(const RefCountedSlots_vtbl**)o)->DeletingDtor)(o, 1);
    }
  }
};
}

namespace {
// intrusive refcount (count at +0x28 with 10-bit mask; sub-object vtbl at +0x20, slot 1 = last-release)
struct RefP28 {
  char* p;
  __forceinline RefP28() : p(0) {}
  __forceinline ~RefP28() {
    char* o = p;
    if (o) {
      char* s = o + 0x20;
      if (((_InterlockedExchangeAdd(&((CountedObject*)s)->refCount, -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)s)->DeleteThis)(s);
    }
  }
};
}

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: lock
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: unlock
namespace {
struct LockG2 {
  char* l;
  __forceinline LockG2(char* x) : l(x) { BSReadWriteLock_LockForWrite(x); }
  __forceinline ~LockG2() { if (l) BSReadWriteLock_UnlockForWrite(l); }
};
}

namespace {
__forceinline void Rel28(void* o) {
  if (((_InterlockedExchangeAdd(&((HandleObject*)o)->handle.refCount, -1) - 1) & 0x3FF) == 0)
    ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)o)->handle))->DeleteThis)(&((HandleObject*)o)->handle);
}
}

// global allocator object (DAT_143275ae0): vtbl +0x50 = alloc(self,size,align), +0x58 = realloc, +0x60 = free(self,p)
extern "C" void* DAT_143275ae0;
namespace {
__forceinline void* GAlloc(unsigned long long n) {
  void* a = DAT_143275ae0;
  return ((void* (*)(void*, unsigned long long, int))(*(const HeapSlots_vtbl**)a)->Alloc)(a, n, 0);
}
__forceinline void GFree(void* p) {
  void* a = DAT_143275ae0;
  ((void (*)(void*, void*))(*(const HeapSlots_vtbl**)a)->Free)(a, p);
}
}

extern "C" void TaskQueueInterface_TryQueueTask(void*, void*);  // 14066bfc0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// 0x80-byte on-stack message record (queue-post family)
#define MSG_UNION(FIELDS) struct M { unsigned type; unsigned pad; FIELDS }; union U { M m; char raw[0x80]; } u;

// Recursive owner/count lock guard (BSSpinLock-style): ctor via sub_140199fa0(&ptr, lock), dtor releases if this thread owns it.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
struct LockGuard {
  unsigned* p;
  __forceinline LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
  __forceinline ~LockGuard() {
    unsigned* l = p;
    if (l != 0) {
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
}

// Functor passed to the BSTArray growth helpers (vptr is overwritten with the retail functor vtable after construction).
namespace {
struct AllocFunctor {
  void* arr;
  __forceinline AllocFunctor(void* a) : arr(a) {}
  virtual ~AllocFunctor() {}
};
}

// Test-and-set spin guard on a lock word (Sleep(0) back-off, full fence on acquire and release).
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct SpinGuard {
  volatile long* l;
  __forceinline SpinGuard(volatile long* lock) : l(lock) {
    while (_InterlockedCompareExchange(l, 1, 0) != 0) Sleep(0);
    _mm_mfence();
  }
  __forceinline ~SpinGuard() { *l = 0; _mm_mfence(); }
};
}

// Iterator-handle pattern (count + data, then 1402676c0(&it, &holder.p) resolves a ref-counted object whose ref lives in holder.p).
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
namespace {
struct IterH { int n; void* d; };
struct Hold28 {
  char* p; void* cur; IterH it;
  __forceinline Hold28() : p(0) {}
  __forceinline ~Hold28() {
    char* o = p;
    if (o) {
      char* s = o + 0x20;
      if (((_InterlockedExchangeAdd(&((CountedObject*)s)->refCount, -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)s)->DeleteThis)(s);
    }
  }
};
}

// Release a recursive owner/count lock (ownership by thread id at [0], depth at [1]).
namespace {
static __forceinline void ReleaseOwnerLock(unsigned* l) {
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
