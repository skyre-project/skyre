// mem_ref_release_array_helpers.h -- helpers shared by the bsa43 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include "slots.h"
#include <stddef.h>
#include <intrin.h>

// MemoryManager singleton + lazy once-init guard.

// raw field access at a byte offset (retail layouts are reconstructed from the disassembly)
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" __declspec(thread) unsigned tls_memContext;  // +0x768

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
}

// BSTSmartPointer<TESObjectREFR>-style ref holder: the BSHandleRefObject sub-object sits at
// +0x20 of the ref ({vptr, refcount@+8}); last release (low 10 bits hit 0) -> vfunc 1.
namespace {
struct HRef { void** vptr; volatile long rc; };
static __forceinline void ReleaseRef(char* p) {
  HRef* h = (HRef*)(p + 0x20);
  if (((_InterlockedExchangeAdd(&h->rc, -1) - 1) & 0x3ff) == 0)
    ((void (*)(void*))((const RefCountedSlots_vtbl*)h->vptr)->DeleteThis)(h);
}
}

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> stack functor passed to the grow helper.
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20: reserve slot -> index | ~0
namespace {
struct AllocFn {
  virtual ~AllocFn() {}
  void* arr;
  __forceinline AllocFn(void* a) { *(void**)this = vtbl_1417e16e8; arr = a; }
};
}
