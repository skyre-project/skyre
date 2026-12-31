// mem_tag_ref_rwlock_havok_alloc.h -- helpers shared by the bsa35 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include "types/hkMemoryRouter.h"
#include <stddef.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// MemoryManager singleton + lazy once-init guard.

extern "C" __declspec(thread) unsigned tls_memContext;        // module TLS +0x768
extern "C" __declspec(thread) unsigned char tls_saveLoad;      // module TLS +0x5d8

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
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
      if (((_InterlockedExchangeAdd(&((HandleObject*)o)->handle.refCount, -1) - 1) & 0x3FF) == 0)
        ((void (*)(void*))(*(const RefCountedSlots_vtbl**)(&((HandleObject*)o)->handle))->DeleteThis)(&((HandleObject*)o)->handle);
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

// Havok allocator: TlsGetValue(DAT_14325a844)+0x58 -> allocator; vtbl[1] = alloc(self,size)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
namespace {
static __forceinline void* HkA(int n) {
  void* tls = TlsGetValue(DAT_14325a844);
  void** al = (void**)((hkMemoryRouter*)tls)->heap;
  return ((void* (*)(void*, int))((const AllocatorSlots_vtbl*)(*al))->BlockAlloc)(al, n);
}
}
