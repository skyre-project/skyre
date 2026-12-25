// mem_ref_release_array_helpers.h -- helpers shared by the bsa43 reconstructions.
#pragma once
#include "slots.h"
#include <stddef.h>
#include <intrin.h>

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

// raw field access at a byte offset (retail layouts are reconstructed from the disassembly)
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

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
